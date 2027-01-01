// The functions that put an order of the menus (XUICommands.h) into its queue, for everybody who does not need the classes of the orders.
#pragma once

#include "GameMemory.h"
#include "GamePreferences.h"
#include "GameSession.h"
#include "KeyPair.h"
#include "LocalUser.h"
#include "MatchType.h"
#include "NetworkAddress.h"
#include "SharedWString.h"

namespace sr
{
// Each of these makes an order and adds it to the right queue.
void PostMessageBox(int textNumber, bool unknown14, bool unknown20, bool unknown21, bool unknown22); // 0x0073eb60
void PostMessageBox(const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22); // 0x0073ec10
void PostMessageBox(int purpose, const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22); // 0x0073ece0
void PostCommand(int kind, bool value, Netlib::LocalUserIndex user);   // 0x0073edc0
void PostCommand(int kind, int value, Netlib::LocalUserIndex user);    // 0x0073ee50
void PostCommand(int kind, int first, int second, Netlib::LocalUserIndex user); // 0x0073ef20
void PostCommand(int kind, const void* data, unsigned size, Netlib::LocalUserIndex user); // 0x0073efb0
void PostJoinServer(const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session); // 0x0073f080
void PostJoinServer(const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType, const Netlib::NetworkTrunkPortAddress& address,
    const Netlib::KeyPair& keys, bool unknown);                        // 0x0073f100
void PostExcludedMaps(Netlib::LocalUserIndex player, const PCNetwork::MapPreferences& maps); // 0x0073f190
void PostMatchSizes(Netlib::LocalUserIndex player, const PCNetwork::SizePreferences& sizes); // 0x0073f230
void PostOpenSettings(Netlib::LocalUserIndex user);                    // 0x0073f2d0
void PostOpenNullScreen(Netlib::LocalUserIndex user);                  // 0x0073f360
void PostOpenStatistics(Netlib::LocalUserIndex user);                  // 0x0073f3f0
void PostOpenPauseMenu(Netlib::LocalUserIndex user);                   // 0x0073f480
void PostOpenBugReport(Netlib::LocalUserIndex user);                   // 0x0073f510
void PostUnknown1B(Netlib::LocalUserIndex user);                       // 0x0073f5a0
void PostAlert(int alertUser, int alert);                              // 0x0073f630
void PostAlert(int alertUser, int alert, int unknown);                 // 0x0073f6f0
void PostAlert(int alertUser, int alert, int unknown, const SharedWString* text); // 0x0073f7b0
// Of an XUIBladeCommand. Without a user it is the first one.
void PostAboutPlayer(int kind, Netlib::LocalUserIndex user, const Netlib::UserIdentifier& other); // 0x0073f880

// Made by the application for its callers in the menus.
void PostNumBots(int team, int numBots);                               // 0x007129a0
void PostBotRace(int team, int race);                                  // 0x007129c0
void PostBotSkill(int team, int skill);                                // 0x007129e0
}
