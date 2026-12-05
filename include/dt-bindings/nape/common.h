// Copyright 2026 Tano Karbou (github: karbou12 / X: @karbou_12)
// SPDX-License-Identifier: MIT
#pragma once

// Nape Front
//╭────┬────┬────┬────╮
//|  0 | TB |  1 |  2 |
//╰────┴────┴────┴────╯
// Nape Back from 1
//╭────┬────┬────╮
//|  3 |  4 |  5 |
//╰────┴────┴────╯

// front botton
#define NAPE_BTN_0    0
#define NAPE_BTN_1    1
#define NAPE_BTN_2    2

// back botton
#define NAPE_BK_BTN_1 3
#define NAPE_BK_BTN_2 4
#define NAPE_BK_BTN_3 5

// layer
#define L_USB_SOUTH    0
#define L_USB_WEST     2
#define L_USB_NORTH    4
#define L_USB_KIMON    5
#define L_USB_EAST     6
#define L_BT_SEL       8
#define L_BT_CLR       9

#define L_SCROLL      10
#define L_SNIPE       11
#define L_TB_SHIFT    12
#define L_TAB         13
#define L_GEST_APP    L_BT_CLR

// shortcut
#define LEFT_SPACE   LC(LEFT)
#define RIGHT_SPACE  LC(RIGHT)
#define MISSION_CTRL LC(UP)
#define EXPOSE       LC(DOWN)
#define RIGHT_TAB    LS(LG(RBRC))
#define LEFT_TAB     LS(LG(LBRC))

#define MV_LEFT_WIN     kp LS(LG(LEFT))
#define MV_RIGHT_WIN    kp LS(LG(RIGHT))
#define MV_TOP_WIN      kp LS(LG(UP))
#define MV_BOTTOM_WIN   kp LS(LG(DOWN))

#define MV_TOP_LEFT_WIN      kp LG(LA(LEFT))
#define MV_TOP_RIGHT_WIN     kp LG(LA(UP))
#define MV_BOTTOM_LEFT_WIN   kp LG(LA(DOWN))
#define MV_BOTTOM_RIGHT_WIN  kp LG(LA(RIGHT))

#define ZOOM_PINCH_IN        kp LG(LA(EQUAL))
#define ZOOM_PINCH_OUT       kp LG(LA(MINUS))

// shortcut with globe
#define SUB_APP_LIST           LS(A)
#define SUB_MAX_WIN            LC(F)
#define SUB_MID_WIN            LC(C)
#define APP_LIST   globe_macro SUB_APP_LIST
#define MAX_WIN    globe_macro SUB_MAX_WIN
#define MID_WIN    globe_macro SUB_MID_WIN
