// The changes of a player of the match, as the authority makes them.
// The functions are at 0x006866e0-0x006868d7 in the exe, among those of GameConnection.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "GameUser.h"

namespace PCNetwork
{
// A player joins the match.
// FUNCTION: 006866e0 ?CreateAdd@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@ABVUserIndex@4@ABVDyconetConnectionIndex@4@ABULocalUserIndex@4@ABUUserName@4@ABV?$bintOf@KK$05@4@KABVTeamIdentifier@2@ABVRaceIdentifier@2@ABUMapPreferences@2@ABUSizePreferences@2@_N_N_NABVDyconetConnectionIdentifier@4@_N@Z
GameUserTransaction* GameUserTransaction::CreateAdd(const Netlib::UserIdentifier& user, const Netlib::UserIndex& index, const Netlib::DyconetConnectionIndex& client,
    const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name, const Netlib::UserSkill& skill, unsigned long mutes,
    const TeamIdentifier& team, const RaceIdentifier& race, const MapPreferences& mapPreferences, const SizePreferences& sizePreferences,
    bool wantsToWatch, bool isLoaded, bool isBound, const Netlib::DyconetConnectionIdentifier& party, bool hasFever)
{
    GameUserTransaction* transaction = new GameUserTransaction;
    transaction->m_kind = kAdd;
    transaction->m_user = user;
    transaction->m_index = index;
    transaction->m_client = client;
    transaction->m_localIndex = localIndex;
    transaction->m_name = name;
    transaction->m_skill = skill;
    transaction->m_mutes = mutes;
    transaction->m_team = team;
    transaction->m_race = race;
    transaction->m_isLoaded = isLoaded;
    transaction->m_isBound = isBound;
    transaction->m_wantsToWatch = wantsToWatch;
    transaction->m_mapPreferences = mapPreferences;
    transaction->m_sizePreferences = sizePreferences;
    transaction->m_party = party;
    transaction->m_hasFever = hasFever;
    return transaction;
}

// The authority puts a player on a team.
// FUNCTION: 00686850 ?CreateTeamByAuthority@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@ABVTeamIdentifier@2@@Z
GameUserTransaction* GameUserTransaction::CreateTeamByAuthority(const Netlib::UserIdentifier& user, const TeamIdentifier& team)
{
    GameUserTransaction* transaction = new GameUserTransaction;
    transaction->m_kind = kTeamByAuthority;
    transaction->m_user = user;
    transaction->m_team = team;
    return transaction;
}
}
