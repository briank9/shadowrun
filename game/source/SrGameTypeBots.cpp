// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrGameTypeBots.cpp - the name is ours, the exe does not give the original one away.
// Bot loadout selection for sr::srGameType.
#include "GameMemory.h"
#include "SrGameType.h"
#include "GameConnection.h"
#include "NetLock.h"
#include "SrLoadOutPref.h"
#include "Team.h"

namespace sr
{
// Tells whether the given loadout preference matches the bot race chosen in the lobby for this team.
// FUNCTION: 00752a80 ?IsWantedLoadOut@srGameType@sr@@QAE_NPBVLoadOutPref@2@ABUTeamId@@@Z
bool srGameType::IsWantedLoadOut(const LoadOutPref* pref, const TeamId& team)
{
    int index = team.m_value;
    Netlib::NetworkLockHolder lock;
    if (!g_gameConnection.IsJoined())
        return false;
    unsigned char race = g_gameConnection.GetGameState().m_botRaces[index];
    if (race == 0)
        return false;
    return (unsigned)pref->m_unknown64 == race;
}

// Left out: GetNumBots (0x00754c70) - 700/680 bytes, loop and branch layout differs in plain C++ after honest tries.
// Left out: AddBots (0x00755b40) - blocked by PlayerIdentifier(bool) constructor in shared header PlayerIdentifier.h (198 includers).
// Left out: SetupBots (0x00756c20) - blocked by PlayerIdentifier(bool) constructor in shared header PlayerIdentifier.h (198 includers).
// Left out: BalanceTeams (0x0075c540) - 817/783 bytes, branch/register layout differs in plain C++ after honest tries.
}
