// How the players of a match come onto the two teams. The skill is a number that LIVE keeps for each player; one without a skill
// counts as 8. Players of one party stay together where that is possible.
// The functions are at 0x006807c0-0x00688a5f in the exe, among the others of GameConnection. The file is ours.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include <math.h>
#include <stdlib.h>
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameUser.h"
#include "NetList.h"

namespace PCNetwork
{
static const unsigned kDefaultSkill = 8;

static inline unsigned GetSkill(const GameUser* user)
{
    Netlib::UserSkill skill = user->m_skill;
    if (skill.IsUnset())
        skill = kDefaultSkill;
    return skill.m_value;
}

static inline GameUserTransaction* CreateMove(const GameUser* user, unsigned team)
{
    return GameUserTransaction::CreateTeamByAuthority(user->m_identifier, TeamIdentifier(team));
}

// The average skill of the players who have one.
// FUNCTION: 00684d30 ?GetAverageSkill@GameConnection@PCNetwork@@QAE?AV?$bintOf@KK$05@Netlib@@XZ
Netlib::UserSkill GameConnection::GetAverageSkill()
{
    unsigned numUsers = 0;
    unsigned sum = 0;
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
        Netlib::UserSkill skill = user->m_skill;
        place.MoveNext();
        if (!skill.IsUnset())
        {
            ++numUsers;
            sum += skill.m_value;
        }
    }
    Netlib::UserSkill average;
    if (numUsers > 0)
        average = sum / numUsers;
    return average;
}

// The highest skill.
// FUNCTION: 00684db0 ?GetMaxSkill@GameConnection@PCNetwork@@QAE?AV?$bintOf@KK$05@Netlib@@XZ
Netlib::UserSkill GameConnection::GetMaxSkill()
{
    Netlib::UserSkill best;
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
        Netlib::UserSkill skill = user->m_skill;
        place.MoveNext();
        if (!skill.IsUnset() && (best.IsUnset() || skill.m_value > best.m_value))
            best = skill;
    }
    return best;
}

// The lowest skill.
// FUNCTION: 00684e20 ?GetMinSkill@GameConnection@PCNetwork@@QAE?AV?$bintOf@KK$05@Netlib@@XZ
Netlib::UserSkill GameConnection::GetMinSkill()
{
    Netlib::UserSkill least;
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
        Netlib::UserSkill skill = user->m_skill;
        place.MoveNext();
        if (!skill.IsUnset() && (least.IsUnset() || skill.m_value < least.m_value))
            least = skill;
    }
    return least;
}

// How many players each team has and the sum of their skills. Returns whether somebody has no team or a wrong one.
// Left out: 0x00684770 - 18 %: in the exe the function itself guards its stack, as if it held a text, and copies its parameters.
// The copy that cl puts into BalanceTeams matches.
bool GameConnection::CountTeams(unsigned* numFirst, unsigned* numSecond, float* firstSkill, float* secondSkill)
{
    unsigned numUsers0 = 0;
    float skill0 = 0.0f;
    unsigned numUsers1 = 0;
    float skill1 = 0.0f;
    bool isTeamMissing = false;
    Netlib::DyconetHiveState::UserMap* users = &GetUsers();
    if (users)
    {
        Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin();
        while (place != users->End())
        {
            GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
            place.MoveNext();
            TeamIdentifier::Number team = user->m_team;
            if (team.IsUnset())
                isTeamMissing = true;
            else if (team.m_value == 0)
            {
                ++numUsers0;
                skill0 += (float)GetSkill(user);
            }
            else if (team.m_value == 1)
            {
                ++numUsers1;
                skill1 += (float)GetSkill(user);
            }
            else
            {
                // ORIGINAL BUG: the number has 64 bits, but the text takes 32 of them.
                GAME_LOG(2, "teamBalance", ("Balance> UserID%0x is on an invalid team", user->m_identifier.m_value));
                isTeamMissing = true;
            }
        }
    }
    else
        GAME_LOG(1, "teamBalance", ("Balance> User map is NULL"));
    *numFirst = numUsers0;
    *numSecond = numUsers1;
    *firstSkill = skill0;
    *secondSkill = skill1;
    return isTeamMissing;
}

// Finds the team of somebody else from the party of the player. Returns whether there is one.
// FUNCTION: 00684a30 ?FindPartyTeam@GameConnection@PCNetwork@@QAE_NPAVGameUser@2@PAVTeamIdentifier@2@@Z
bool GameConnection::FindPartyTeam(GameUser* user, TeamIdentifier* team)
{
    Netlib::DyconetHiveState::UserMap* users = &GetUsers();
    if (m_state == kJoined && IsAuthority() && users)
    {
        Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin();
        while (place != users->End())
        {
            GameUser* other = dynamic_cast<GameUser*>(place.GetValue());
            place.MoveNext();
            if (other != user)
            {
                if (user->m_party == other->m_party)
                {
                    TeamIdentifier found;
                    found = other->m_team;
                    if (found.m_value == 0 || found.m_value == 1)
                    {
                        *team = found;
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

// Rates one way to share the players out, for the players whose numbers stand in chosen on the first team. Parties that stay
// together count most, then teams of the same skill. When it is better than the best one up to now, the teams are noted.
// FUNCTION: 006807c0 ?RateTeams@GameConnection@PCNetwork@@QAEHIPAUBalancePlayer@2@IPBIH@Z
int GameConnection::RateTeams(unsigned numPlayers, BalancePlayer* players, unsigned numChosen, const unsigned* chosen, int best)
{
    enum { kNumParties = 8, kMaxSplitParties = 5 };

    int numSplit = 0;
    unsigned mask = 0;
    for (unsigned i = 0; i < numChosen; ++i)
        mask |= 1u << chosen[i];
    // ORIGINAL BUG: there can be 16 parties, one for each player.
    unsigned teams[kNumParties];
    memset(teams, 0, sizeof(teams));
    float skill0 = 0.0f;
    float skill1 = 0.0f;
    for (unsigned i = 0; i < numPlayers; ++i)
    {
        if (mask & (1u << i))
        {
            skill0 += players[i].m_skill;
            if (players[i].m_party > -1)
                teams[players[i].m_party] |= 1;
        }
        else
        {
            skill1 += players[i].m_skill;
            if (players[i].m_party > -1)
                teams[players[i].m_party] |= 2;
        }
    }
    for (int i = 0; i < kNumParties; ++i)
        if (teams[i] == 3)
            ++numSplit;
    if (numChosen)
        skill0 /= numChosen;
    if (numPlayers - numChosen)
        skill1 /= numPlayers - numChosen;
    int numCounted = numSplit > kMaxSplitParties ? kMaxSplitParties : numSplit;
    float difference = fabsf((skill0 - skill1) * 0.125f);
    if (1.0f < difference)
        difference = 1.0f;
    float value = (1.0f - difference) * 145.0f + (kMaxSplitParties - numCounted) * 750.0f;
    int rating = (int)value;
    if (rating > best)
    {
        for (unsigned i = 0; i < numPlayers; ++i)
            players[i].m_team = (mask & (1u << i)) ? 0 : 1;
        best = rating;
    }
    return best;
}

// Tries all ways to choose so many players for the first team, one more with each step into itself.
// FUNCTION: 00680bd0 ?FindTeams@GameConnection@PCNetwork@@QAEHIPAUBalancePlayer@2@IIPAIIH@Z
int GameConnection::FindTeams(unsigned numPlayers, BalancePlayer* players, unsigned numToChoose, unsigned numChosen, unsigned* chosen,
    unsigned first, int best)
{
    if (numChosen == numToChoose)
        return RateTeams(numPlayers, players, numChosen, chosen, best);
    for (unsigned i = first; i < numPlayers; ++i)
    {
        chosen[numChosen] = i;
        int rating = FindTeams(numPlayers, players, numToChoose, numChosen + 1, chosen, i + 1, best);
        if (rating > best)
            best = rating;
    }
    return best;
}

// Whether a player should change his team instead of the best one up to now: one of the wrong skill who is not with his party goes
// before one who is.
static inline bool IsBetterToMove(float rating, bool isWithParty, float bestRating, bool isBestWithParty)
{
    if (rating < bestRating)
    {
        if (!isWithParty)
            return true;
        if (isBestWithParty)
            return true;
        return false;
    }
    if (!isBestWithParty)
        return false;
    if (isWithParty)
        return false;
    return true;
}

// Puts a player into the shorter list.
// FUNCTION: 00686d30 ?AddToShorter@GameConnection@PCNetwork@@QAEXABVUserIdentifier@Netlib@@AAV?$List@VUserIdentifier@Netlib@@@4@1@Z
void GameConnection::AddToShorter(const Netlib::UserIdentifier& user, Netlib::List<Netlib::UserIdentifier>& first,
    Netlib::List<Netlib::UserIdentifier>& second)
{
    if (first.GetSize() == second.GetSize())
    {
        // ORIGINAL BUG: the random number is not used, the second list always gets the value.
        rand();
        second.PushBack(user);
    }
    else if (first.GetSize() < second.GetSize())
        first.PushBack(user);
    else
        second.PushBack(user);
}

// Shares the players out to two lists in turns.
// FUNCTION: 00686d70 ?SplitUsers@GameConnection@PCNetwork@@QAEXAAV?$List@VUserIdentifier@Netlib@@@Netlib@@00@Z
void GameConnection::SplitUsers(Netlib::List<Netlib::UserIdentifier>& users, Netlib::List<Netlib::UserIdentifier>& first,
    Netlib::List<Netlib::UserIdentifier>& second)
{
    first.Clear();
    second.Clear();
    for (Netlib::List<Netlib::UserIdentifier>::Iterator i = users.Begin(); i != users.End(); i.MoveNext())
        AddToShorter(*i, first, second);
}

// Puts the players on the teams in turns, without a look at their skill. Nothing calls it.
// FUNCTION: 00686de0 ?DealTeams@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::DealTeams()
{
    Netlib::List<Netlib::UserIdentifier> all;
    Netlib::List<Netlib::UserIdentifier> first;
    Netlib::List<Netlib::UserIdentifier> second;
    Netlib::DyconetHiveState::UserMap* users = &GetUsers();
    if (m_state == kJoined && users)
    {
        for (Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin(); place != users->End(); place.MoveNext())
            all.PushBack(place->m_key);
        SplitUsers(all, first, second);
        for (Netlib::List<Netlib::UserIdentifier>::Iterator i = first.Begin(); i != first.End(); i.MoveNext())
            SubmitTransaction(GameUserTransaction::CreateTeamByAuthority(*i, TeamIdentifier(0)));
        for (Netlib::List<Netlib::UserIdentifier>::Iterator i = second.Begin(); i != second.End(); i.MoveNext())
            SubmitTransaction(GameUserTransaction::CreateTeamByAuthority(*i, TeamIdentifier(1)));
    }
}

// Of the authority: all players change sides.
// FUNCTION: 006870c0 ?SwapTeams@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::SwapTeams()
{
    if (m_state == kJoined && IsAuthority())
    {
        Netlib::DyconetHiveState::UserMap* users = &GetUsers();
        if (users)
        {
            for (Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin(); place != users->End(); place.MoveNext())
            {
                GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
                if (!user->m_team.IsUnset())
                {
                    if (user->m_team.m_value == 1)
                        SubmitTransaction(GameUserTransaction::CreateTeamByAuthority(user->m_identifier, TeamIdentifier(0)));
                    else
                        SubmitTransaction(GameUserTransaction::CreateTeamByAuthority(user->m_identifier, TeamIdentifier(1)));
                }
            }
        }
    }
}

// Whether the teams should be shared out again: after a very uneven match, when somebody has no team, when one team has more
// players or is much better, or when a party is on both teams.
// FUNCTION: 00687180 ?NeedsNewTeams@GameConnection@PCNetwork@@QAE_N_N@Z
bool GameConnection::NeedsNewTeams(bool usesVictories)
{
    Netlib::DyconetHiveState::UserMap* users = &GetUsers();
    if (m_state == kJoined && IsAuthority() && users && m_matchType.m_value == Netlib::MatchType::kPublic)
    {
        unsigned numUsers0 = 0;
        unsigned numUsers1 = 0;
        float skill0 = 0.0f;
        float skill1 = 0.0f;
        if (usesVictories)
        {
            int difference = m_gameState.m_corpVictories - m_gameState.m_lineageVictories;
            if (difference <= 0)
                difference = -difference;
            if (difference > 2)
            {
                GAME_LOG_TO(1, "teamBalance", (source, "Balance> Need team rebalance because last game was a landslide"));
                return true;
            }
        }
        if (CountTeams(&numUsers0, &numUsers1, &skill0, &skill1))
        {
            GAME_LOG_TO(1, "teamBalance", (source, "Balance> Need team rebalance because a user is not on any team"));
            return true;
        }
        if (numUsers0 != 0)
            skill0 = skill0 / (float)numUsers0;
        if (numUsers1 != 0)
            skill1 = skill1 / (float)numUsers1;
        unsigned difference = numUsers0 > numUsers1 ? numUsers0 - numUsers1 : numUsers1 - numUsers0;
        if (difference > 1 || (numUsers0 != 0 && numUsers1 != 0 && fabsf(skill0 - skill1) > 2.0f))
        {
            GAME_LOG_TO(1, "teamBalance", (source, "Balance> Rebalancing because: %u users on team 0 [average skill %.02f], %u users on team 1 [average skill %.02f]",
                numUsers0, skill0, numUsers1, skill1));
            return true;
        }
        Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin();
        while (place != users->End())
        {
            GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
            place.MoveNext();
            TeamIdentifier team(user->m_team);
            if (FindPartyTeam(user, &team) && team.m_value != user->m_team.GetValue())
            {
                GAME_LOG_TO(1, "teamBalance", (source, "Balance> Need to rebalance...party split found"));
                return true;
            }
        }
        GAME_LOG_TO(1, "teamBalance", (source, "Balance> No need to rebalance: %u users on team 0 [average skill %.02f], %u users on team 1 [average skill %.02f]",
            numUsers0, skill0, numUsers1, skill1));
    }
    return false;
}

// While the teams differ by more than one player, moves the player who fits best (by skill, parties stay together) from the larger to
// the smaller team.
// FUNCTION: 00687630 ?BalanceTeams@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::BalanceTeams()
{
    Netlib::DyconetHiveState::UserMap* users = &GetUsers();
    if (m_state == kJoined && users && m_matchType.m_value == Netlib::MatchType::kPublic)
    {
        unsigned numUsers0 = 0;
        unsigned numUsers1 = 0;
        float skill0 = 0.0f;
        float skill1 = 0.0f;
        CountTeams(&numUsers0, &numUsers1, &skill0, &skill1);
        unsigned difference;
        bool isFirstLarger;
        if (numUsers0 > numUsers1)
        {
            difference = numUsers0 - numUsers1;
            isFirstLarger = true;
        }
        else
        {
            difference = numUsers1 - numUsers0;
            isFirstLarger = false;
        }
        if (difference > 1)
        {
            GAME_LOG_TO(1, "teamBalance", (source, "Balance> Teams need rebalancing between rounds; %u users on team 0, %u users on team 1", numUsers0, numUsers1));
            do
            {
                float skillDifference;
                if (skill0 > skill1)
                    skillDifference = skill0 - skill1;
                else
                    skillDifference = skill1 - skill0;
                GameUser* best = 0;
                float bestRating = 0.0f;
                unsigned bestSkill = 0;
                bool isBestWithParty = false;
                Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin();
                while (place != users->End())
                {
                    GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
                    place.MoveNext();
                    TeamIdentifier team(0);
                    team = user->m_team;
                    if ((team.m_value == 0 && isFirstLarger) || (team.m_value == 1 && !isFirstLarger))
                    {
                        unsigned skill = GetSkill(user);
                        float rating = fabsf(skillDifference / (float)(difference >> 1) - (float)(skill * 2));
                        TeamIdentifier partyTeam;
                        bool isWithParty = FindPartyTeam(user, &partyTeam) && partyTeam.m_value == user->m_team.GetValue();
                        if (!best || IsBetterToMove(rating, isWithParty, bestRating, isBestWithParty))
                        {
                            best = user;
                            bestRating = rating;
                            bestSkill = skill;
                            isBestWithParty = isWithParty;
                        }
                    }
                }
                SubmitTransaction(CreateMove(best, isFirstLarger ? 1 : 0));
                if (isFirstLarger)
                {
                    skill0 -= bestSkill;
                    skill1 += bestSkill;
                }
                else
                {
                    skill1 -= bestSkill;
                    skill0 += bestSkill;
                }
                difference -= 2;
                // ORIGINAL BUG: the number has 64 bits, but the text takes 32 of them, so all values after it are wrong.
                GAME_LOG_TO(1, "teamBalance", (source, "Balance> Moved UserID%0x [skill %u] to team %d; team 0 total skill is now %.02f, team 1 total skill is now %.02f",
                    best->m_identifier.m_value, bestSkill, skill0, skill1));
            } while (difference > 1);
        }
    }
}

// Of the authority: tries all teams for all players and takes the best ones.
// FUNCTION: 00687b00 ?ChooseTeams@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::ChooseTeams()
{
    enum { kMaxPlayers = 16 };

    Netlib::DyconetHiveState::UserMap* users = &GetUsers();
    if (m_state == kJoined && IsAuthority() && users && CanChangeClients())
    {
        unsigned numPlayers = users->GetSize();
        unsigned numFirst = (numPlayers + 1) >> 1;
        BalancePlayer players[kMaxPlayers];
        unsigned chosen[kMaxPlayers / 2];
        Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin();
        Netlib::DyconetHiveState::UserMap::Iterator end = users->End();
        Netlib::DyconetConnectionIdentifier parties[kMaxPlayers];
        BalancePlayer* player = players;
        while (place != end)
        {
            GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
            place.MoveNext();
            player->m_user = user->m_identifier;
            player->m_skill = GetSkill(user);
            int party = 0;
            bool isFound = false;
            if (!user->m_party.IsUnset())
            {
                while (party < kMaxPlayers && !isFound)
                {
                    if (parties[party].IsUnset())
                    {
                        parties[party] = user->m_party;
                        isFound = true;
                    }
                    else if (parties[party] == user->m_party)
                        isFound = true;
                    else
                        ++party;
                }
                player->m_party = party;
            }
            else
                player->m_party = -1;
            ++player;
        }
        FindTeams(numPlayers, players, numFirst, 0, chosen, 0, -1);
        for (unsigned i = 0; i < numPlayers; ++i)
        {
            BalancePlayer& chosenPlayer = players[i];
            // ORIGINAL BUG: the number has 64 bits, but the text takes 32 of them, so all values after it are wrong.
            GAME_LOG_TO(1, "teamBalance", (source, "Balance> UserID%0x [skill %u, party %d] is on team %d", chosenPlayer.m_user.m_value, chosenPlayer.m_skill,
                chosenPlayer.m_party, chosenPlayer.m_team));
            AddLocalTransaction(GameUserTransaction::CreateTeamByAuthority(chosenPlayer.m_user, TeamIdentifier(chosenPlayer.m_team)));
        }
    }
}

// Writes down where a player goes, sends him there and counts him in.
#define ADD_TO_TEAM(team, numUsers, averageSkill) \
    { \
        GAME_LOG_TO(1, "teamBalance", (source, "Balance> UserID%0x [skill %u] added to team " #team, user->m_identifier.m_value, skill)); \
        SubmitTransaction(GameUserTransaction::CreateTeamByAuthority(user->m_identifier, TeamIdentifier(team))); \
        averageSkill = (averageSkill * (float)numUsers + (float)skill) / (float)(numUsers + 1); \
        ++numUsers; \
    }

// Puts every player who is on neither team yet on one: the smaller team, else the team of his party, else the team that won fewer
// matches when they are more than 2 apart, else by the average skill of the teams.
// FUNCTION: 00687e20 ?AssignTeams@GameConnection@PCNetwork@@QAEX_N@Z
void GameConnection::AssignTeams(bool usesVictories)
{
    Netlib::DyconetHiveState::UserMap* users = &GetUsers();
    if (m_state != kJoined || !IsAuthority() || !users)
        return;
    unsigned numUsers0 = 0;
    unsigned numUsers1 = 0;
    float skill0 = 0.0f;
    float skill1 = 0.0f;
    if (!CountTeams(&numUsers0, &numUsers1, &skill0, &skill1))
        return;
    Netlib::DyconetHiveState::UserMap::Iterator place = users->Begin();
    Netlib::DyconetHiveState::UserMap::Iterator end = users->End();
    if (numUsers0 != 0)
        skill0 /= (float)numUsers0;
    if (numUsers1 != 0)
        skill1 /= (float)numUsers1;
    while (place != end)
    {
        GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
        place.MoveNext();
        TeamIdentifier current;
        current = user->m_team;
        if (!current.IsUnset() && (current.m_value == 0 || current.m_value == 1))
            continue;
        unsigned skill = GetSkill(user);
        if (numUsers1 < numUsers0)
            ADD_TO_TEAM(1, numUsers1, skill1)
        else if (numUsers1 > numUsers0)
            ADD_TO_TEAM(0, numUsers0, skill0)
        else
        {
            unsigned victories1 = m_gameState.m_corpVictories;
            unsigned victories0 = m_gameState.m_lineageVictories;
            TeamIdentifier partyTeam;
            // ORIGINAL BUG: the numbers have no sign, so a team with fewer victories counts as far ahead.
            if (FindPartyTeam(user, &partyTeam))
            {
                if (partyTeam.m_value == 0)
                    ADD_TO_TEAM(0, numUsers0, skill0)
                else
                    ADD_TO_TEAM(1, numUsers1, skill1)
            }
            else if (usesVictories && victories1 - victories0 > 2)
                ADD_TO_TEAM(1, numUsers1, skill1)
            else if (usesVictories && victories0 - victories1 > 2)
                ADD_TO_TEAM(0, numUsers0, skill0)
            else if ((skill0 < skill1 && skill0 > (float)skill) || (skill1 < skill0 && skill1 <= (float)skill))
                ADD_TO_TEAM(1, numUsers1, skill1)
            else
                ADD_TO_TEAM(0, numUsers0, skill0)
        }
    }
}

// Whether all other machines are in the lobby.
// FUNCTION: 00685eb0 ?AreClientsReady@GameConnection@PCNetwork@@QAE_NXZ
bool GameConnection::AreClientsReady()
{
    bool areReady = true;
    Netlib::DyconetHiveState::ClientMap& clients = GetClients();
    Netlib::DyconetHiveState::ClientMap::Iterator place = clients.Begin();
    while (place != clients.End())
    {
        GameClient* client = dynamic_cast<GameClient*>(place.GetValue());
        place.MoveNext();
        if (!client->IsLocal() && client->m_applicationState.m_value != ApplicationState::kMpShell)
            areReady = false;
    }
    return areReady;
}
}

// INLINE: 00683b00 ??0?$List@VUserIdentifier@Netlib@@@Netlib@@QAE@XZ
