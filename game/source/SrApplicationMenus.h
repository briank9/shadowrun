// What the menus ask of the application. Most of these functions put an order into a queue, see XUICommands.h; the names are ours.
#pragma once

#include "LocalUser.h"
#include "SrHudCalls.h"

namespace sr
{
class XUIHudManager
{
public:
    void ShowStatisticsScreen(bool isShown);                           // 0x00736320
    bool IsStatisticsScreenOnTop();                                    // 0x00734c50
    bool IsPauseMenuOnTop();                                           // 0x00734be0
    void OpenSmartlink(int player);                                    // 0x007362c0
    void TogglePauseMenu(int player);                                  // 0x007363f0
};
extern XUIHudManager* g_hudManager;                                    // 0x0194352c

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
void OpenSmartlink(int player);                                        // 0x00711ce0

// How much a player may send in a second; without a player it is the setting of the network.
void SetSendLimit(const Netlib::LocalUserIndex& user, bool hasLimit, int limit);   // 0x00712c00
void GetSendLimit(const Netlib::LocalUserIndex& user, bool* hasLimit, int* limit); // 0x00712c40
}
