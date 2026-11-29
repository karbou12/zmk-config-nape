module.exports = async function checkPrBuild({ context, github, core, filters }) {
  if (context.eventName !== 'pull_request') {
    core.setOutput('run_build', 'true');
    return;
  }

  const pullRequest = context.payload.pull_request;
  const ignoredBranch = filters.ignoredBranches.includes(pullRequest.head.ref);
  const files = await github.paginate(github.rest.pulls.listFiles, {
    owner: context.repo.owner,
    repo: context.repo.repo,
    pull_number: pullRequest.number,
  });
  const isDirectChild = (path, directory) => {
    const prefix = `${directory}/`;
    const relative = path.slice(prefix.length);
    return path.startsWith(prefix) && relative.length > 0 && !relative.includes('/');
  };
  const matchesPushPath = (path) =>
    filters.recursiveDirectories.some((directory) => path.startsWith(`${directory}/`)) ||
    filters.directChildDirectories.some((directory) => isDirectChild(path, directory)) ||
    filters.exactFiles.includes(path);
  const matchesPushPaths = files.some(({ filename, previous_filename }) =>
    [filename, previous_filename].filter(Boolean).some(matchesPushPath)
  );

  const runBuild = ignoredBranch || !matchesPushPaths;
  core.info(`PR build required: ${runBuild}`);
  core.setOutput('run_build', String(runBuild));
};
