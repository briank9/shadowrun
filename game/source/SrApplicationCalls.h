// The application of Shadowrun. Only what the achievements and the modes of the game use; the class comes when its file is built.
#pragma once

#include "Application.h"
#include "GameSession.h"
#include "LocalUser.h"
#include "TeamIdentifier.h"
#include "SharedString.h"

namespace sr
{
class SrLiveAdvertisedGame;

class srApplication : public Adept::Application
{
public:
    static Adept::ApplicationState s_mpShellState;                     // 0x01942da0  the menus for matches with others; the name is that of the log

    void StartNewLog();                                                // 0x0070e4e0
    // Both begin a match that a search has decided on: one that was found, or an own one.
    void JoinFoundGame(const Netlib::LocalUserIndex& user, SrLiveAdvertisedGame* game); // 0x00787a30
    void StartServer(const Netlib::LocalUserIndex& user);              // 0x00789040

    // The changes of the players of this machine go to the host of the match.
    void RequestTeam(const Netlib::UserIdentifier& user, int team);    // 0x0072cd80
    void RequestRace(const Netlib::UserIdentifier& user, const PCNetwork::RaceIdentifier& race); // 0x0072d650
    void RequestUnknownFlag(bool flag);                                // 0x00786a90  of the state of the match
    void JoinMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType,
        const Netlib::NetworkTrunkPortAddress& address, const Netlib::KeyPair& keys, bool unknown); // 0x00786ec0
    void JoinMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session); // 0x00787a70
    void HostMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType, int unknown,
        Netlib::KeyPair keys);                                         // 0x00788c90
    // The time before a match. A negative one stands for the usual time.
    void SetCountdown(bool isRunning, float time);                     // 0x007872f0
    void RefreshAuthority();                                           // 0x007873c0
    // For the statistics of the next matches at LIVE.
    void SetRaceOfUsers(const PCNetwork::RaceIdentifier& race, bool unknown); // 0x00710190
    bool Unknown70C630();                                              // 0x0070c630

    struct Chapter
    {
        char         m_unknown00[0xb0];                                // +0x00
        SharedString m_name;                                           // +0xb0
    };

    char         m_unknownE8[0x34];                                    // +0xe8
    bool         m_unknown11C;                                         // +0x11c  nobody can buy
    char         m_unknown11D[0x23];                                   // +0x11d
    Chapter*     m_chapter;                                            // +0x140  of the training, 0 for none
    char         m_unknown144[0x82];                                   // +0x144
    bool         m_haveUsersChanged;                                   // +0x1c6  for the menus
    bool         m_hasMatchChanged;                                    // +0x1c7
    int          m_unknown1C8;                                         // +0x1c8
    Netlib::SessionKind m_sessionKind;                                 // +0x1cc
    char         m_unknown1D0;                                         // +0x1d0
    bool         m_unknown1D1;                                         // +0x1d1  the characters of the AI may think
    char         m_unknown1D2[6];                                      // +0x1d2
    bool         m_unknown1D8;                                         // +0x1d8
    char         m_unknown1D9[0x3f];                                   // +0x1d9
    float        m_fieldOfView;                                        // +0x218
    bool         m_isWidescreen;                                       // +0x21c
    char         m_unknown21D[0x1f];                                   // +0x21d
    SharedString m_mapName;                                            // +0x23c
};

// Begins a match with friends.
void StartPrivateMatch(Netlib::SessionKind kind, bool unknown1, int unknown2, bool unknown3, bool unknown4); // 0x00713e40

inline srApplication* GetApplication() { return (srApplication*)g_application; }
}
