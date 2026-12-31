// What the menus ask of the application. Most of these functions put an order into a queue, see XUICommands.h; the names are ours.
#pragma once

#include "LocalUser.h"
#include "SrHudCalls.h"
#include "XuiHudManager.h"

namespace PCNetwork { class GameUser; }

namespace sr
{
// Orders for a player of this machine.
void PostTakeProfile(int number, Netlib::LocalUserIndex user);         // 0x00711d80
void PostChooseTeam(int team, Netlib::LocalUserIndex user);            // 0x00711d60
void PostChooseNextTeam(Netlib::LocalUserIndex user);                  // 0x007128a0
void PostChooseRace(int race, Netlib::LocalUserIndex user);            // 0x00711d20
void PostClearRace(Netlib::LocalUserIndex user);                       // 0x00711d40
void PostUseFlagOfMatch(bool flag, Netlib::LocalUserIndex user);       // 0x00711da0

// Orders for the match.
void PostChooseMap(int map);                                           // 0x00712860
void PostChooseMapOfOtherList(int map);                                // 0x00712880
void PostStartMatch(int unknown);                                      // 0x00712a60
void PostHostQuickMatch();                                             // 0x00712b60
void PostStartCountdown();                                             // 0x00712a00
void PostStopCountdown();                                              // 0x00712a40
void PostLeaveMatchAndParty();                                         // 0x00712a80
void PostLeaveMatch();                                                 // 0x00712ac0
void PostRefreshAuthority(int unknown);                                // 0x00712b90
void PostMoveHost();                                                   // 0x00712a20

// Orders for the party.
void PostLeavePartyAsGuest();                                          // 0x00712aa0
void PostLeaveParty();                                                 // 0x00712ae0
void PostKickFromParty();                                              // 0x00712b00
void PostSetPartyFlag(bool flag);                                      // 0x00712b20
void PostPromoteToLeader();                                            // 0x00712b40

void PostAlert37();                                                    // 0x00711e70
void PostSetUnknown28();                                               // 0x00712ca0

// Carries out the orders for the application.
void ExecuteWaitingCommands();                                         // 0x00711dc0

// The windows over a running match. The rest is in SrHudCalls.h.
void TogglePauseMenu(int player);                                      // 0x00711c60
void OpenPauseMenu(int player);                                        // 0x00711c80
void ShowSmartlink(bool isShown);                                      // 0x00711ce0

// The menus have no picture of the program's own under them (a guess).
bool GetUnknown109AC39();                                              // 0x00711be0
void DoNothing711BF0();                                                // 0x00711bf0
void PlayMenuSound(const wchar_t* name);                               // 0x00711bb0
// Whether the statistics are the screen that is shown.
bool AreStatisticsShown();                                             // 0x00712110
bool IsSmartlinkOn(int player);                                        // 0x00712140
void SetGammaOfScreen(int unknown, int level);                         // 0x00712bd0
void ShowCursorForMenu(bool isMenuOpen, bool unknown);                 // 0x00713d90
// A player who is allowed to play over LIVE is connected.
bool IsConnectedForLive();                                             // 0x00713ce0
// The game starts and the menus go away. Without isForced only when they are still there.
void CloseMenusForGame(bool isForced);                                 // 0x007146b0

// Keys and buttons that the menus have used up: the character must not act on them until they are released.
void BlockMouseButton(int message);                                    // 0x00712d50  a message of Windows
void BlockControllerButton(int key);                                   // 0x00712e20  a key code of XInput

// Movies on the whole screen.
bool PlayMovie(const SharedString& name, bool closesMenu, bool canReadAhead, int unknown, unsigned soundTrack);   // 0x00713fa0
void PlayCredits(bool closesMenu);                                     // 0x00714010
void PlayLogo(bool closesMenu);                                        // 0x007140a0
bool PlayNotices(bool closesMenu);                                     // 0x00714130  false when there is none in this language
void PlayOpening(bool closesMenu);                                     // 0x00714210

SharedWString GetProductNumber();                                      // 0x00714430
// Tells how a vote about a player ended.
void ShowVoteResult(const PCNetwork::GameUser* player, bool hasFailed); // 0x00714460

// How much a player may send in a second; without a player it is the setting of the network.
void SetSendLimit(const Netlib::LocalUserIndex& user, bool hasLimit, int limit);   // 0x00712c00
void GetSendLimit(const Netlib::LocalUserIndex& user, bool* hasLimit, int* limit); // 0x00712c40
}
