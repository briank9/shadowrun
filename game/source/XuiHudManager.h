// The list of the displays that the menu library of Windows draws over the game. Only what the HUD uses; the names are ours.
#pragma once

class XuiHudManager
{
public:
    // Only when the display of the smartlink is on top: it shows whether the player aims at an enemy.
    void SetSmartlinkOnEnemy(bool isOnEnemy);                          // 0x00734d50
};
extern XuiHudManager* g_xuiHudManager;                                 // 0x0194352c
