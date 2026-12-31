// What the menus and the rules of the game do when the network has news for them. The functions are those of the game itself
// (0x0071da40, 0x0071e590, 0x0072c4c0-0x0072da00 and 0x00783a50); the names are ours.
#pragma once

#include "NetTime.h"

namespace PCNetwork
{
class GameClient;
class GameConnection;
class GameUser;
}

namespace sr
{
void OnGameUserAdded(PCNetwork::GameUser* user);                       // 0x0072c670
void OnGameUserRemoved(PCNetwork::GameUser* user);                     // 0x0072ca80
void OnGameClientAdded(PCNetwork::GameClient* client);                 // 0x0072d630
void OnGameClientRemoved(PCNetwork::GameClient* client);               // 0x0072ca60
void OnGameClientConnected(PCNetwork::GameClient* client);             // 0x0072c4c0  after OnGameClientAdded; does nothing
void OnGameClientDisconnected(PCNetwork::GameClient* client);          // 0x0072c980  before OnGameClientRemoved
void OnGameUserChanged(PCNetwork::GameUser* user);                     // 0x00783a50  team, race or fever
void OnGameJoined(PCNetwork::GameConnection* connection);              // 0x0072c960
void OnGameTimeKnown(Netlib::NetTime time);                            // 0x0071da40
void OnGameHostChanged();                                              // 0x0071e590
}
