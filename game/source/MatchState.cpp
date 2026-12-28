// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MatchState.cpp - the state of a match in one piece, for a machine that joins while the match runs. All names are ours.
// The functions are at 0x006a1d30-0x006a4263 in the exe.
#include "MatchState.h"
#include "AdeptPlayer.h"

namespace PCNetwork
{
// The texts that Bitstream takes only say what the value is; those of the exe are not known.

// Writes the statistics of a player into a message.
// FUNCTION: 006a24d0 ?Write@PlayerStats@PCNetwork@@QAEXAAVBitstream@Netlib@@@Z
void PlayerStats::Write(Netlib::Bitstream& message)
{
    message.WriteBits(L"", m_unknown00, 24);
    message.WriteBits(L"", m_unknown04, 16);
    message.WriteBits(L"", m_unknown08, 8);
    message.Transfer(L"", m_unknown0C);
    message.WriteBits(L"", m_unknown10, 16);
    message.WriteBits(L"", m_unknown14, 8);
    message.WriteBits(L"", m_unknown18[0], 32);
    message.WriteBits(L"", m_unknown18[1], 32);
    message.WriteBits(L"", m_unknown18[2], 32);
    message.WriteBits(L"", m_unknown24[0], 24);
    message.WriteBits(L"", m_unknown24[1], 24);
    message.WriteBits(L"", m_unknown24[2], 24);
    message.WriteBits(L"", m_unknown24[3], 24);
    message.WriteBits(L"", m_unknown24[4], 24);
    message.WriteBits(L"", m_unknown24[5], 24);
    message.WriteBits(L"", m_unknown24[6], 24);
    message.WriteBits(L"", m_unknown24[7], 24);
    message.WriteBits(L"", m_unknown24[8], 24);
    message.WriteBits(L"", m_unknown24[9], 24);
    message.WriteBits(L"", m_unknown24[10], 24);
    message.WriteBits(L"", m_unknown24[11], 24);
    message.WriteBits(L"", m_unknown24[12], 24);
    message.WriteBits(L"", m_unknown24[13], 24);
    message.WriteBits(L"", m_unknown24[14], 24);
    message.WriteBits(L"", m_unknown24[15], 24);
    message.WriteBits(L"", m_unknown24[16], 24);
    message.WriteBits(L"", m_unknown24[17], 24);
    message.WriteBits(L"", m_unknown24[18], 24);
    message.WriteBits(L"", m_unknown24[19], 24);
    message.WriteBits(L"", m_unknown24[20], 24);
    message.WriteBits(L"", m_unknown24[21], 24);
    message.WriteBits(L"", m_unknown24[22], 24);
    message.WriteBits(L"", m_unknown24[23], 24);
    message.WriteBits(L"", m_unknown24[24], 24);
    message.WriteBits(L"", m_unknown24[25], 24);
    message.WriteBits(L"", m_unknown24[26], 24);
    message.WriteBits(L"", m_unknown24[27], 24);
    message.WriteBits(L"", m_unknown24[28], 24);
    message.WriteBits(L"", m_unknown24[29], 24);
    message.Transfer(L"", m_unknown9C[0]);
    message.Transfer(L"", m_unknown9C[1]);
    message.Transfer(L"", m_unknown9C[2]);
    message.WriteBits(L"", m_unknownA0[0], 16);
    message.WriteBits(L"", m_unknownA0[1], 16);
    message.WriteBits(L"", m_unknownA0[2], 16);
    message.WriteBits(L"", m_unknownA0[3], 16);
    message.WriteBits(L"", m_unknownA0[4], 16);
    message.WriteBits(L"", m_unknownA0[5], 16);
    message.WriteBits(L"", m_unknownA0[6], 16);
    message.WriteBits(L"", m_unknownA0[7], 16);
    message.WriteBits(L"", m_unknownA0[8], 16);
    message.WriteBits(L"", m_unknownA0[9], 16);
    message.WriteBits(L"", m_unknownA0[10], 16);
    message.WriteBits(L"", m_unknownA0[11], 16);
    message.WriteBits(L"", m_unknownA0[12], 16);
    message.WriteBits(L"", m_unknownA0[13], 16);
    message.WriteBits(L"", m_unknownA0[14], 16);
    message.WriteBits(L"", m_unknownA0[15], 16);
    message.WriteBits(L"", m_unknownA0[16], 16);
    message.WriteBits(L"", m_unknownA0[17], 16);
}

// Reads the statistics of a player from a message.
// FUNCTION: 006a2a30 ?Read@PlayerStats@PCNetwork@@QAEXAAVBitstream@Netlib@@@Z
void PlayerStats::Read(Netlib::Bitstream& message)
{
    message.ReadBits(L"", m_unknown00, 24);
    message.ReadBits(L"", m_unknown04, 16);
    message.ReadBits(L"", m_unknown08, 8);
    message.Transfer(L"", m_unknown0C);
    message.ReadBits(L"", m_unknown10, 16);
    message.ReadBits(L"", m_unknown14, 8);
    message.ReadBits(L"", m_unknown18[0], 32);
    message.ReadBits(L"", m_unknown18[1], 32);
    message.ReadBits(L"", m_unknown18[2], 32);
    message.ReadBits(L"", m_unknown24[0], 24);
    message.ReadBits(L"", m_unknown24[1], 24);
    message.ReadBits(L"", m_unknown24[2], 24);
    message.ReadBits(L"", m_unknown24[3], 24);
    message.ReadBits(L"", m_unknown24[4], 24);
    message.ReadBits(L"", m_unknown24[5], 24);
    message.ReadBits(L"", m_unknown24[6], 24);
    message.ReadBits(L"", m_unknown24[7], 24);
    message.ReadBits(L"", m_unknown24[8], 24);
    message.ReadBits(L"", m_unknown24[9], 24);
    message.ReadBits(L"", m_unknown24[10], 24);
    message.ReadBits(L"", m_unknown24[11], 24);
    message.ReadBits(L"", m_unknown24[12], 24);
    message.ReadBits(L"", m_unknown24[13], 24);
    message.ReadBits(L"", m_unknown24[14], 24);
    message.ReadBits(L"", m_unknown24[15], 24);
    message.ReadBits(L"", m_unknown24[16], 24);
    message.ReadBits(L"", m_unknown24[17], 24);
    message.ReadBits(L"", m_unknown24[18], 24);
    message.ReadBits(L"", m_unknown24[19], 24);
    message.ReadBits(L"", m_unknown24[20], 24);
    message.ReadBits(L"", m_unknown24[21], 24);
    message.ReadBits(L"", m_unknown24[22], 24);
    message.ReadBits(L"", m_unknown24[23], 24);
    message.ReadBits(L"", m_unknown24[24], 24);
    message.ReadBits(L"", m_unknown24[25], 24);
    message.ReadBits(L"", m_unknown24[26], 24);
    message.ReadBits(L"", m_unknown24[27], 24);
    message.ReadBits(L"", m_unknown24[28], 24);
    message.ReadBits(L"", m_unknown24[29], 24);
    message.Transfer(L"", m_unknown9C[0]);
    message.Transfer(L"", m_unknown9C[1]);
    message.Transfer(L"", m_unknown9C[2]);
    message.ReadBits(L"", m_unknownA0[0], 16);
    message.ReadBits(L"", m_unknownA0[1], 16);
    message.ReadBits(L"", m_unknownA0[2], 16);
    message.ReadBits(L"", m_unknownA0[3], 16);
    message.ReadBits(L"", m_unknownA0[4], 16);
    message.ReadBits(L"", m_unknownA0[5], 16);
    message.ReadBits(L"", m_unknownA0[6], 16);
    message.ReadBits(L"", m_unknownA0[7], 16);
    message.ReadBits(L"", m_unknownA0[8], 16);
    message.ReadBits(L"", m_unknownA0[9], 16);
    message.ReadBits(L"", m_unknownA0[10], 16);
    message.ReadBits(L"", m_unknownA0[11], 16);
    message.ReadBits(L"", m_unknownA0[12], 16);
    message.ReadBits(L"", m_unknownA0[13], 16);
    message.ReadBits(L"", m_unknownA0[14], 16);
    message.ReadBits(L"", m_unknownA0[15], 16);
    message.ReadBits(L"", m_unknownA0[16], 16);
    message.ReadBits(L"", m_unknownA0[17], 16);
}

// Writes the state: the teams with their number in front, then the statistics and the start data of the players. An unset player
// ends each of the last two lists.
// FUNCTION: 006a2e90 ?Write@MatchState@PCNetwork@@QAEXAAVBitstream@Netlib@@@Z
void MatchState::Write(Netlib::Bitstream& message)
{
    message.WriteBits(L"", m_round, 8);
    message.Transfer(L"", m_unknown04);
    message.Transfer(L"", m_unknown05);
    message.WriteBits(L"", (unsigned long)m_teams.size(), 4);
    for (TeamMap::iterator team = m_teams.begin(), end = m_teams.end(); team != end; ++team)
    {
        message.WriteBits(L"", team->first, 3);
        Adept::TeamState::Write(&message, &team->second);
    }
    for (StatsMap::iterator player = m_stats.begin(), end = m_stats.end(); player != end; ++player)
    {
        message.Transfer(L"", (Adept::PlayerIdentifier&)player->first);
        player->second.Write(message);
    }
    {
        Adept::PlayerIdentifier none;
        none.Clear();
        message.Transfer(L"", none);
    }
    for (StartDataMap::iterator player = m_startData.begin(), end = m_startData.end(); player != end; ++player)
    {
        message.Transfer(L"", (Adept::PlayerIdentifier&)player->first);
        player->second.Transfer(message);
    }
    {
        Adept::PlayerIdentifier none;
        none.Clear();
        message.Transfer(L"", none);
    }
}

// FUNCTION: 006a4270 ?Read@MatchState@PCNetwork@@QAEXAAVBitstream@Netlib@@@Z
void MatchState::Read(Netlib::Bitstream& message)
{
    message.ReadBits(L"", m_round, 8);
    message.Transfer(L"", m_unknown04);
    message.Transfer(L"", m_unknown05);
    unsigned long numTeams = 0;
    message.ReadBits(L"", numTeams, 4);
    for (unsigned long i = 0; i < numTeams; ++i)
    {
        long number = 0;
        message.ReadBits(L"", number, 3);
        Adept::TeamState* team = Adept::TeamState::Read(&message);
        m_teams[number] = *team;
        delete team;
    }
    for (;;)
    {
        Adept::PlayerIdentifier player;
        message.Transfer(L"", player);
        if (player.IsUnset())
            break;
        m_stats[player].Read(message);
    }
    for (;;)
    {
        Adept::PlayerIdentifier player;
        message.Transfer(L"", player);
        if (player.IsUnset())
            break;
        m_startData[player].Transfer(message);
    }
}

// FUNCTION: 006a3eb0 ??1MatchState@PCNetwork@@QAE@XZ
MatchState::~MatchState() {}

// Notes the statistics of a player and, when he has some, what he starts the round with.
// FUNCTION: 006a4190 ?AddPlayer@MatchState@PCNetwork@@QAEXPAVPlayer@Adept@@@Z
void MatchState::AddPlayer(Adept::Player* player)
{
    PlayerStats* stats = (PlayerStats*)player->SaveStats();
    PlayerStartData* startData = (PlayerStartData*)player->GetStartData();
    const Adept::PlayerIdentifier& id = player->GetId();
    m_stats[id] = *stats;
    if (startData)
    {
        m_startData[id] = *startData;
        delete startData;
    }
    delete stats;
}

// Stores the value of a team in the packed state of a match.
// FUNCTION: 006a4230 ?AddTeam@MatchState@PCNetwork@@QAEXJPBVTeam@Adept@@@Z
void MatchState::AddTeam(long number, const Adept::Team* team)
{
    Adept::TeamState* state = team->MakeState();
    m_teams[number] = *state;
    delete state;
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 006a1d30 ??0?$pair@$$CBJUTeamState@Adept@@@std@@QAE@ABJABUTeamState@Adept@@@Z
// INLINE: 006a1e40 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 006a1ea0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 006a1f20 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 006a20a0 ??0PlayerStartData@PCNetwork@@QAE@XZ
// INLINE: 006a2150 ?_Lbound@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@ABVPlayerIdentifier@Adept@@@Z
// INLINE: 006a21b0 ?_Lbound@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@ABVPlayerIdentifier@Adept@@@Z
// INLINE: 006a22f0 ?lower_bound@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABJ@Z
// INLINE: 006a2320 ??0?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@QAE@ABVPlayerIdentifier@Adept@@ABUPlayerStats@PCNetwork@@@Z
// INLINE: 006a2370 ??0?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@QAE@ABVPlayerIdentifier@Adept@@ABUPlayerStartData@PCNetwork@@@Z
// INLINE: 006a3170 ?_Insert@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@2@@Z
// INLINE: 006a3360 ?_Insert@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@2@@Z
// INLINE: 006a3560 ?_Insert@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBJUTeamState@Adept@@@2@@Z
// INLINE: 006a3750 ?insert@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@2@@Z
// INLINE: 006a3840 ?insert@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@2@@Z
// INLINE: 006a3940 ?insert@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBJUTeamState@Adept@@@2@@Z
// INLINE: 006a3a00 ?insert@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@2@@Z
// INLINE: 006a3ba0 ?insert@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@2@@Z
// INLINE: 006a3d40 ?insert@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBJUTeamState@Adept@@@2@@Z
// INLINE: 006a3f90 ??A?$map@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@@std@@QAEAAUPlayerStartData@PCNetwork@@ABVPlayerIdentifier@Adept@@@Z
// INLINE: 006a4040 ??A?$map@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@@std@@QAEAAUPlayerStats@PCNetwork@@ABVPlayerIdentifier@Adept@@@Z
// INLINE: 006a4120 ??A?$map@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@@std@@QAEAAUTeamState@Adept@@ABJ@Z
// INLINE: 006a20d0 ??R?$less@VPlayerIdentifier@Adept@@@std@@QBE_NABVPlayerIdentifier@Adept@@0@Z
