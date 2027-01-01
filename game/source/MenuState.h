// What the menus and the lobby know about the state of the game. Single variables of the program; all names are ours.
#pragma once

// The bots of a match, for the own team and the other one.
struct BotSettings
{
    enum { kNumTeams = 2 };

    int m_numBots[kNumTeams];                                          // +0x00
    int m_skills[kNumTeams];                                           // +0x08
    int m_races[kNumTeams];                                            // +0x10
};
extern BotSettings g_botSettings;                                      // 0x010c76bc
extern bool        g_hasNewBots;                                       // 0x010e144c  a guess

// What is shown: the match, the loading picture, the menus. The numbers are those of LobbyState in SrLobby.cpp.
enum { kShowsLoading = 0, kShowsMatch = 2, kShowsUnknown3 = 3, kShowsUnknown4 = 4, kShowsStart = 6, kShowsMenus = 7 };
extern int      g_unknown0109AC44;                                     // 0x0109ac44  the one that the menus have taken over already
extern int      g_shownState;                                          // 0x0109ac48  the one that they shall show
// How far the connection to a match has come: 2 in the lobby, 3 connects, 4 none.
enum { kNetworkInLobby = 2, kNetworkConnects = 3, kNetworkNone = 4 };
extern int      g_lastNetworkState;                                    // 0x0109ac4c
extern int      g_networkState;                                        // 0x0109ac50
extern unsigned g_startUser;                                           // 0x0109ac54  0: LIVE, 1: system link, 2: this machine only (a guess)

extern bool     g_showsLogo;                                           // 0x0109ac38  the next time the menus come
extern int      g_unknown0109AC40;                                     // 0x0109ac40  0 to 8, for the number of bots
extern int      g_unknown0109AC58;                                     // 0x0109ac58  pictures until the controller is looked for again, -1: it is there
enum { kControllerUnneeded = 0, kControllerWanted = 1, kControllerUnknown = 2 };
extern int      g_controllerState;                                     // 0x0109ac5c
extern int      g_menuWidth, g_menuHeight;                             // 0x0109ac60  the size that the screens are made for
// By how much a screen for 4:3 and one for 16:9 is stretched.
extern float    g_narrowScale[2];                                      // 0x0109ac68
extern float    g_wideScale[2];                                        // 0x0109ac70
extern int      g_closeCountdown;                                      // 0x010ef69c  pictures until an unused screen is destroyed

extern bool     g_unknown11B63DC;                                      // 0x011b63dc  the title picture may be left (a guess)
extern bool     g_isLobbyWaiting;                                      // 0x011b63dd
extern bool     g_isPartyGuest;                                        // 0x011b63de  in a party that another player leads, and in no match
extern bool     g_unknown11B63E9;                                      // 0x011b63e9
extern bool     g_unknown11B63EA;                                      // 0x011b63ea  the training runs (a guess)
extern bool     g_unknown11B63EB;                                      // 0x011b63eb
extern bool     g_wasPrivateMatch;                                     // 0x011b63ed
extern bool     g_isPrivateMatch;                                      // 0x011b63ee
extern bool     g_unknown11B6404;                                      // 0x011b6404  the type of the router lets others in (a guess)
extern bool     g_isMouseUsed;                                         // 0x011b6408  a guess
enum { kInputController = 1, kInputKeyboard = 2, kInputMouse = 3 };
extern int      g_lastInput;                                           // 0x011b640c
extern int      g_unknown011B6410;                                     // 0x011b6410  the screen that the menus begin with
extern bool     g_blocksInput;                                         // 0x011b6415  a screen waits for the key for a command (a guess)
extern int      g_mouseX, g_mouseY;                                    // 0x011b641c
extern double   g_lastInputTime;                                       // 0x011b6428
extern int      g_unknown11E18BC;                                      // 0x011e18bc
extern bool     g_unknown11E4610;                                      // 0x011e4610  for CPublicMatch_Connecting
