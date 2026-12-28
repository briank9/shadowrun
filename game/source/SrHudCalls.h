// The functions of the user interface that the modes of the game call. They have no class; the names are ours.
#pragma once

void ShowStatisticsScreen(bool isShown);                               // 0x00711c00
bool IsStatisticsScreenOnTop();                                        // 0x00711c20  whether it still has to be waited for
void SetStatisticsPage(bool isFinal);                                  // 0x00711c40
void ClosePauseMenu(int player);                                       // 0x00711cb0
