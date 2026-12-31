// The display of the smartlink, which the menu library of Windows draws. The name of the class comes from the exe, the other names are
// ours. Only what other files use.
#pragma once

#include "MenuScene.h"

struct CSRSmartlinkHUD : public MenuSceneOf<CSRSmartlinkHUD, false, false, CSRInGameScene> // 0x011e6fc0, file 0x011e6db8
{
    void* GetElement() const { return m_element; }
    int GetZoomLevel() const { return m_zoomLevel; }
    void SetZoomLevel(int level);                                      // 0x0044f860  plays its animation
    void ShowEnemyMark(bool isShown);                                  // 0x0044f940

    int m_zoomLevel;                                                   // +0x58
};

// Asks an element of the menus whether it is shown.
int IsXuiElementShown(void* element);                                  // 0x0078aef0
