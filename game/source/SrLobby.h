// The texts of the lobby and the list of the matches that were found, for the screens of the menus. All names are ours.
#pragma once

#include "AdvertisedGame.h"
#include "KeyPair.h"
#include "MenuData.h"

namespace sr
{
// A match that a search has found, as a line of the list.
struct FoundMatchLine
{
    wchar_t m_name[kMenuTextSize];                                     // +0x000
    char    m_unknown208[0x414 - 0x208];                               // +0x208
    int     m_canJoin;                                                 // +0x414
};

// The matches in the local network, or those of the friends at LIVE.
struct FoundMatchList : public MenuData
{
    enum { kMaxMatches = 50 };
    enum { kOpen = 0, kFull = 1, kNothing = 3 };                       // for m_states

    // INLINE: 004126f0 ??0FoundMatchList@sr@@QAE@XZ
    FoundMatchList() : MenuData(kFoundMatches), m_isLive(4), m_selectedSession()
    {
        memset(m_selectedName, 0, sizeof(m_selectedName));
    }

    __forceinline void SetModeName(int line, const wchar_t* text) { wcscpy_s(m_modeNames[line], kMenuTextSize, text); }
    __forceinline void SetMapName(int line, const wchar_t* text) { wcscpy_s(m_mapNames[line], kMenuTextSize, text); }

    FoundMatchLine     m_lines[kMaxMatches];                           // +0x00004
    int                m_isLive;                                       // +0x0ccb4  a guess; 4 until the list is filled the first time
    Netlib::KeyPart<8> m_sessions[kMaxMatches];                        // +0x0ccb8
    wchar_t            m_hostNames[kMaxMatches][kMenuTextSize];        // +0x0ceac
    wchar_t            m_modeNames[kMaxMatches][kMenuTextSize];        // +0x1343c
    wchar_t            m_mapNames[kMaxMatches][kMenuTextSize];         // +0x199cc
    int                m_maps[kMaxMatches];                            // +0x1ff5c
    wchar_t            m_friendTexts[kMaxMatches][kMenuTextSize];      // +0x20024  how many friends are there
    int                m_numPlayers[kMaxMatches];                      // +0x265b4
    int                m_rnaScores[kMaxMatches];                       // +0x2667c
    int                m_lineageScores[kMaxMatches];                   // +0x26744
    int                m_numPlaces[kMaxMatches];                       // +0x2680c
    int                m_states[kMaxMatches];                          // +0x268d4
    int                m_numMatches;                                   // +0x2699c
    Netlib::KeyPart<8> m_selectedSession;                              // +0x269a0  a guess, like the next one
    wchar_t            m_selectedName[260];                            // +0x269aa
};

extern FoundMatchList g_foundMatches;                                  // 0x011b6430

void UpdateFoundMatches(bool takesAll, bool searchesAgain);            // 0x007134c0
// The matches of the local network, for CallWithFoundGames.
void ListLocalMatches(PCNetwork::LinkedList<PCNetwork::FoundGame>::Iterator* games, void* application); // 0x00713150
// Fills the list when the search has something new. False when there was nothing to do.
bool RefreshFoundMatches(bool searchesAgain);                          // 0x00713bd0

void ListTeamChoices();                                                // 0x007139c0
void ListControllerProfiles(MenuLine* lines, int* numLines);           // 0x00712f80
void UpdateLobbyTexts();                                               // 0x00714c40
// The state of the lobby in a line. False without a match.
bool UpdateLobbyStatus();                                              // 0x00715510
void ShowStartScreen();                                                // 0x00714300
int CheckMatchKind(unsigned kind);                                     // 0x00711e10
void PlayFrameSounds();                                                // 0x00715b30
}
