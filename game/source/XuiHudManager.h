// The list of the displays that the menu library of Windows draws over the game. Only what other files use.
#pragma once

namespace sr
{
class XUIHudManager
{
public:
    void ShowStatisticsScreen(bool isShown);                           // 0x00736320
    bool IsStatisticsScreenOnTop();                                    // 0x00734c50
    bool IsPauseMenuOnTop();                                           // 0x00734be0
    // Only when the display of the smartlink is on top: it shows whether the player aims at an enemy. The name is ours.
    void SetSmartlinkOnEnemy(bool isOnEnemy);                          // 0x00734d50
    // The screen with the statistics is open, and no other one is about to come.
    bool IsStatisticsScreenReady();                                    // 0x007340c0
    // Some screen is open; that for buying and one more do not count.
    bool IsOtherScreenOpen();                                          // 0x007340f0
    void OpenSmartlink(int player);                                    // 0x007362c0
    void TogglePauseMenu(int player);                                  // 0x007363f0
};
extern XUIHudManager* g_hudManager;                                    // 0x0194352c
}
