// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrGameTypeRounds.cpp - the name is ours, the exe does not give the original one away.
// Round state-machine steps for sr::srGameType.
#include "GameMemory.h"
#include "SrGameType.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "NetLock.h"
#include "SrPlayer.h"
#include "Team.h"

namespace sr
{
// Left out: StepBuyTime (0x00752320) - 168/167 bytes, loop induction register layout differs in plain C++ after honest tries.
// Left out: GetTimeLeft (0x007533c0) - 195/195 bytes (92.8%), requires volatile load ordering on m_round/m_voteRound which is forbidden.

// Steps the after-round phase and advances on the host once all in-game clients have finalized or five seconds have passed.
// FUNCTION: 007550a0 ?StepAfterRound@srGameType@sr@@UAEXXZ
void srGameType::StepAfterRound()
{
    Adept::GameTypeRounds::StepAfterRound();
    m_unknown20A = false;
    double now = GetTime();
    ApplyNetworkState();
    if (!m_isMaster)
        return;
    bool idle = true;
    if (g_gameConnection.IsJoined())
    {
        PCNetwork::GameClient* local = g_gameConnection.m_localGameClient;
        g_gameConnection.GetGameState();
        Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
        for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End(); )
        {
            PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
            ++i;
            if (c->Vf02() && c->m_applicationState.m_value == PCNetwork::ApplicationState::kGame && c->m_roundPhase.m_value != PCNetwork::RoundPhase::kFinalize)
                idle = false;
        }
        if (!(now - *(double*)local->m_unknownBB8 > 5.0) && !idle)
            return;
    }
    GoToNextState();
}

// Steps the prepare phase, waiting for clients to enter the prepare phase or until the startup timeout expires.
// FUNCTION: 00755f00 ?StepPrepare@srGameType@sr@@UAEXXZ
void srGameType::StepPrepare()
{
    double now = GetTime();
    m_unknown20A = false;
    if (!g_gameConnection.IsJoined())
        return;
    g_gameConnection.GetGameState();
    ApplyNetworkState();
    Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
    for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End(); )
    {
        PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
        ++i;
        if (c->Vf02() && c->m_roundPhase.m_value != PCNetwork::RoundPhase::kPrepare && c->m_applicationState.m_value != PCNetwork::ApplicationState::kGame)
            m_unknown20A = true;
    }
    if (!m_isMaster)
        return;
    PCNetwork::GameClient* local = g_gameConnection.m_localGameClient;
    bool ok = true;
    Netlib::DyconetHiveState::ClientMap& clients2 = g_gameConnection.GetClients();
    for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients2.Begin(); i != clients2.End(); )
    {
        PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
        ++i;
        if (c->Vf02() && c->m_roundPhase.m_value != PCNetwork::RoundPhase::kPrepare)
        {
            if (c->m_applicationState.m_value != PCNetwork::ApplicationState::kGame)
                m_unknown20A = true;
            ok = false;
        }
        double d = now - *(double*)local->m_unknownBB8;
        double lim = 15.0;
        if (m_round == 0)
            lim = 30.0;
        if (d > lim)
            ok = true;
    }
    if (ok)
        GoToNextState();
}
}
