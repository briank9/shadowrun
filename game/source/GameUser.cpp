// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// One player of the match. 0x0069b700-0x0069d22c in the exe.
#include "GameUser.h"

#include <stdarg.h>
#include "AdeptGameType.h"
#include "AdeptVoiceManager.h"
#include "DSManagerInterface.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "NetworkHandlers.h"

__int64 ReadCounter();                                                 // 0x00671b90
double  GetCounterSeconds(const __int64* counter);                     // 0x00671bd0

namespace PCNetwork
{
// FUNCTION: 0069b8a0 ??1GameUser@PCNetwork@@UAE@XZ
// FUNCTION: 0069bc70 ??_GGameUser@PCNetwork@@UAEPAXI@Z
GameUser::~GameUser()
{
    sr::OnGameUserRemoved(this);
    if (!m_isLocal)
    {
        Adept::VoiceManager* voiceManager = Adept::VoiceManager::Get();
        if (voiceManager)
            voiceManager->RemovePlayer(this);
    }
    GAME_LOG(1, "game-user", ("game user removed: %s GTAG#%S", m_identifier.GetText(), m_name.m_text));
}

// Marks the character of the player as neither loaded nor bound.
// FUNCTION: 0069b9c0 ?ClearMatch@GameUser@PCNetwork@@QAEXXZ
void GameUser::ClearMatch()
{
    m_isLoaded = false;
    m_isBound = false;
    m_isTimerRunning = false;
}

// Notes the present time as the start of a time measurement.
// FUNCTION: 0069b9e0 ?StartTimer@GameUser@PCNetwork@@QAEXXZ
void GameUser::StartTimer()
{
    m_isTimerRunning = true;
    const __int64 counter = ReadCounter();
    m_timerStart = GetCounterSeconds(&counter);
}

// FUNCTION: 0069ba20 ?GetTimer@GameUser@PCNetwork@@QBENXZ
double GameUser::GetTimer() const
{
    const __int64 counter = ReadCounter();
    return GetCounterSeconds(&counter) - m_timerStart;
}

// Hands a change of a player to the network object it is meant for, after a dynamic cast to its real class; the function called there
// is empty.
// FUNCTION: 0069bab0 ?OnApplied@GameUserTransaction@PCNetwork@@UAEXPAVDyconetHive@Netlib@@@Z
void GameUserTransaction::OnApplied(Netlib::DyconetHive* hive) { static_cast<GameHive*>(hive)->OnTransaction(*this); }

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 0069bae0 ?IsAllowed@GameUserTransaction@PCNetwork@@UAE_NPAVDyconetHive@Netlib@@@Z
bool GameUserTransaction::IsAllowed(Netlib::DyconetHive* hive) { return static_cast<GameHive*>(hive)->AuthorizeTransaction(*this); }

// Tells whether a player may change to another team without making the teams too uneven.
// FUNCTION: 0069bca0 ?CanChangeTeam@GameUser@PCNetwork@@QAE_NXZ
bool GameUser::CanChangeTeam()
{
    bool canChange = true;
    if (m_gameConnection->IsPublic() && !m_team.IsUnset())
    {
        canChange = false;
        const unsigned numTeams = g_gameType->GetNumTeams();
        unsigned* numUsers = new unsigned[numTeams];
        m_gameConnection->CountUsers(numUsers, numTeams);
        for (unsigned i = 0; i < numTeams; ++i)
        {
            if (i != m_team.m_value && numUsers[i] < numUsers[m_team.m_value])
            {
                canChange = true;
                break;
            }
        }
        delete[] numUsers;
    }
    return canChange;
}

// Orders the change of a player to another team.
// FUNCTION: 0069bfb0 ?CreateTeam@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@ABVTeamIdentifier@2@@Z
GameUserTransaction* GameUserTransaction::CreateTeam(const Netlib::UserIdentifier& user, const TeamIdentifier& team)
{
    GameUserTransaction* transaction = new GameUserTransaction;
    transaction->m_kind = kTeam;
    transaction->m_user = user;
    transaction->m_team = team;
    return transaction;
}

// Creates the change that tells a new machine everything about this player.
// FUNCTION: 0069c040 ?CreateFullTransaction@GameUser@PCNetwork@@UAEPAVTransaction@Netlib@@XZ
Netlib::Transaction* GameUser::CreateFullTransaction()
{
    return GameUserTransaction::CreateAdd(m_identifier, m_index, m_client, m_localIndex, m_name, m_skill, m_mutes, m_team, m_race, m_mapPreferences,
        m_sizePreferences, m_wantsToWatch, m_isLoaded, m_isBound, m_party, m_hasFever);
}

// Asks the host to put this player into another team, if the change is allowed.
// FUNCTION: 0069c0c0 ?RequestTeam@GameUser@PCNetwork@@QAEXABVTeamIdentifier@2@@Z
void GameUser::RequestTeam(const TeamIdentifier& team)
{
    if (CanChangeTeam())
        m_gameConnection->SubmitTransaction(GameUserTransaction::CreateTeam(m_identifier, team));
}

// Reads or writes a change about a player, such as team, race or loading state.
// FUNCTION: 0069c0f0 ?Serialize@GameUserTransaction@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
void GameUserTransaction::Serialize(Netlib::Bitstream& stream)
{
    Netlib::Transaction::Serialize(stream);
    stream.Transfer(m_kind);
    stream.Transfer(m_user);
    if (m_kind.m_value == kAdd)
    {
        stream.Transfer(m_client);
        stream.Transfer(m_localIndex);
        stream.Transfer(m_name);
        stream.TransferOptional(m_skill);
        stream.TransferBits<unsigned long&>(m_mutes, 32);
        stream.Transfer(m_index);
    }
    if (m_kind.m_value == kAdd || m_kind.m_value == kTeam || m_kind.m_value == kTeamByAuthority)
        stream.TransferOptional(m_team);
    if (m_kind.m_value == kAdd || m_kind.m_value == kRace)
        stream.TransferOptional(m_race);
    if (m_kind.m_value == kAdd || m_kind.m_value == kLoaded)
        stream.Transfer(m_isLoaded);
    if (m_kind.m_value == kAdd || m_kind.m_value == kFever)
        stream.Transfer(m_hasFever);
    if (m_kind.m_value == kAdd || m_kind.m_value == kBound)
        stream.Transfer(m_isBound);
    if (m_kind.m_value == kAdd || m_kind.m_value == kMapPreferences)
        stream.Transfer(m_mapPreferences);
    if (m_kind.m_value == kAdd || m_kind.m_value == kSizePreferences)
        stream.Transfer(m_sizePreferences);
    if (m_kind.m_value == kAdd || m_kind.m_value == kWantsToWatch)
        stream.Transfer(m_wantsToWatch);
    if (m_kind.m_value == kAdd || m_kind.m_value == kParty)
        stream.TransferOptional(m_party);
}
}

// Writes a formatted wide text into a buffer, with the language settings of the C library as they are.
// FUNCTION: 0069b700 ?FormatWide@@YAHPA_WIPB_WZZ
static int FormatWide(wchar_t* text, unsigned size, const wchar_t* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    return _vswprintf_c_l(text, size, format, 0, arguments);
}

// The hash of a block with a secret addition.
struct AccountHash
{
    enum { kNumDigits = 64 };

    // INLINE: 0069b720 ?GetText@AccountHash@@QBEXPA_W@Z
    void GetText(wchar_t* text) const
    {
        FormatWide(text, kNumDigits, L"%08x%08x%08x%08x%08x%08x%08x%08x", m_parts[0], m_parts[1], m_parts[2], m_parts[3], m_parts[4], m_parts[5],
            m_parts[6], m_parts[7]);
    }

    unsigned m_parts[8];
};
void HashBlock(const void* data, unsigned size, AccountHash* hash);    // 0x00487660

// Adds an entry to the end.
template <class T, class V> static __forceinline void Add(Array<T>& array, const V& value)
{
    int last = array.GetSize();
    array.Resize(last + 1);
    array[last] = value;
}

// The same player may come with a new name: then the name goes to his account.
// FUNCTION: 0069c320 ?NotePlayer@DSManagerInterface@@QAEXABUUserName@Netlib@@ABVUserIdentifier@3@@Z
void DSManagerInterface::NotePlayer(const Netlib::UserName& name, const Netlib::UserIdentifier& user)
{
    wchar_t account[AccountHash::kNumDigits + 1];
    memset(account, 0, sizeof(account));
    {
        unsigned __int64 id = user.m_value;
        AccountHash hash;
        HashBlock(&id, sizeof(id), &hash);
        hash.GetText(account);
    }
    int i;
    for (i = 0; i < m_accounts.GetSize(); ++i)
    {
        int length = wcsnlen(m_accounts[i].GetText(), 0x7fffffff);
        if (length > AccountHash::kNumDigits)
            length = AccountHash::kNumDigits;
        if (memcmp(m_accounts[i].GetText(), account, length * sizeof(wchar_t)) == 0)
        {
            m_accounts[i] = account;
            m_names[i] = name;
            goto done;
        }
    }
    if (m_accounts.GetSize() >= kMaxPlayers)
    {
        if (m_next >= kMaxPlayers)
            m_next = 0;
        m_accounts[m_next] = account;
        *(m_names.GetData() + m_next) = name;
        ++m_next;
    }
    else
    {
        {
            SharedWString text(account);
            Add(m_accounts, text);
        }
        Add(m_names, name);
    }
done:
    SavePlayers();
}

namespace PCNetwork
{
// FUNCTION: 0069c830 ??0GameUser@PCNetwork@@QAE@PAVDyconetConnection@Netlib@@ABVUserIndex@3@ABVUserIdentifier@3@ABVDyconetConnectionIndex@3@ABULocalUserIndex@3@ABUUserName@3@ABV?$bintOf@KK$05@3@KABVTeamIdentifier@1@ABVRaceIdentifier@1@ABUMapPreferences@1@ABUSizePreferences@1@AB_N_N_NABVDyconetConnectionIdentifier@3@_N@Z
GameUser::GameUser(Netlib::DyconetConnection* connection, const Netlib::UserIndex& index, const Netlib::UserIdentifier& identifier,
    const Netlib::DyconetConnectionIndex& client, const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name,
    const Netlib::UserSkill& skill, unsigned long mutes, const TeamIdentifier& team, const RaceIdentifier& race,
    const MapPreferences& mapPreferences, const SizePreferences& sizePreferences, const bool& wantsToWatch, bool isLoaded, bool isBound,
    const Netlib::DyconetConnectionIdentifier& party, bool hasFever)
    : Netlib::User(connection, index, identifier, client, localIndex, name, skill, mutes), m_team(team), m_race(race), m_mapPreferences(mapPreferences),
      m_sizePreferences(sizePreferences), m_unknown1F0(false), m_isLoaded(isLoaded), m_isBound(isBound), m_hasFever(hasFever),
      m_wantsToWatch(wantsToWatch), m_isTimerRunning(false), m_party(party)
{
    m_gameConnection = &g_gameConnection;
    m_isLocal = g_gameConnection.m_localClient->m_index == client;
    if (!m_isLocal)
    {
        Adept::VoiceManager* voiceManager = Adept::VoiceManager::Get();
        if (voiceManager)
            voiceManager->AddPlayer(connection, this);
    }
    sr::OnGameUserAdded(this);
    DSManagerInterface::Get()->NotePlayer(name, identifier);
    GAME_LOG(1, "game-user", ("game user added: %s GTAG#%S skill%d", m_identifier.GetText(), m_name.m_text, m_skill.GetValue()));
}

// Every machine carries the change out: the new object adds itself to the connection, and takes itself out when it is deleted.
// FUNCTION: 0069cab0 ?Apply@GameHiveState@PCNetwork@@QAEXAAVGameUserTransaction@2@@Z
void GameHiveState::Apply(GameUserTransaction& transaction)
{
    UserMap::Element* found;
    {
        UserMap::Iterator element = m_users.Find(transaction.m_user);
        found = element.m_element;
    }
    if (transaction.m_kind.m_value == GameUserTransaction::kAdd)
    {
        new GameUser(m_connection, transaction.m_index, transaction.m_user, transaction.m_client, transaction.m_localIndex, transaction.m_name,
            transaction.m_skill, transaction.m_mutes, transaction.m_team, transaction.m_race, transaction.GetMapPreferences(),
            transaction.GetSizePreferences(), transaction.WantsToWatch(), transaction.IsLoaded(), transaction.IsBound(), transaction.GetParty(),
            transaction.HasFever());
        return;
    }
    GameUser* user = static_cast<GameUser*>(found->m_value);
    switch (transaction.m_kind.m_value)
    {
    case GameUserTransaction::kRemove:
        delete user;
        break;
    case GameUserTransaction::kTeam:
    case GameUserTransaction::kTeamByAuthority:
        user->m_team = transaction.m_team;
        sr::OnGameUserChanged(user);
        GAME_LOG_TO(1, "game-user", (source, "game user team changed: %s %s", user->m_identifier.GetText(), user->m_team.GetText()));
        break;
    case GameUserTransaction::kRace:
        user->m_race = transaction.m_race;
        sr::OnGameUserChanged(user);
        GAME_LOG_TO(1, "game-user", (source, "game user race changed: %s %s", user->m_identifier.GetText(), user->m_race.GetText()));
        break;
    case GameUserTransaction::kLoaded:
        user->m_isLoaded = transaction.IsLoaded();
        GAME_LOG_TO(1, "game-user", (source, "game user biped loaded changed: %s, biped loaded %d", user->m_identifier.GetText(), user->m_isLoaded));
        break;
    case GameUserTransaction::kFever:
        user->m_hasFever = transaction.HasFever();
        sr::OnGameUserChanged(user);
        GAME_LOG_TO(1, "game-user", (source, "game user fever changed: %s, fever %d", user->m_identifier.GetText(), user->m_hasFever));
        break;
    case GameUserTransaction::kBound:
        user->m_isBound = transaction.IsBound();
        GAME_LOG_TO(1, "game-user", (source, "game user biped loaded changed: %s, biped bound %d", user->m_identifier.GetText(), user->m_isBound));
        break;
    case GameUserTransaction::kMapPreferences:
        user->m_mapPreferences = transaction.GetMapPreferences();
        GAME_LOG_TO(1, "game-user", (source, "game user map preferences changed: %s, %d", user->m_identifier.GetText(), user->m_mapPreferences.GetValue()));
        break;
    case GameUserTransaction::kSizePreferences:
        user->m_sizePreferences = transaction.GetSizePreferences();
        GAME_LOG_TO(1, "game-user", (source, "game user size preferences changed: %s, %d", user->m_identifier.GetText(), user->m_sizePreferences.GetValue()));
        break;
    case GameUserTransaction::kWantsToWatch:
        user->m_wantsToWatch = transaction.WantsToWatch();
        GAME_LOG_TO(1, "game-user", (source, "game user spectator desire changed: %s, desires spectator %d", user->m_identifier.GetText(), user->m_wantsToWatch));
        break;
    case GameUserTransaction::kParty:
        user->m_party = transaction.GetParty();
        GAME_LOG_TO(1, "game-user", (source, "game user party changed: %s, changed to party connection %s", user->m_identifier.GetText(), user->m_party.GetText()));
        break;
    }
}

// Calls a function of the given object with this object as the argument (double dispatch).
// FUNCTION: 0069d220 ?Apply@GameUserTransaction@PCNetwork@@UAEXPAVDyconetHiveState@Netlib@@@Z
void GameUserTransaction::Apply(Netlib::DyconetHiveState* state) { static_cast<GameHiveState*>(state)->Apply(*this); }
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 0069bb10 ??A?$Array@UPlayerName@DSManagerInterface@@@@QAEAAUPlayerName@DSManagerInterface@@H@Z
// INLINE: 0069bb60 ?Resize@?$Array@UPlayerName@DSManagerInterface@@@@QAEXH@Z
// INLINE: 0069b840 ??0RaceIdentifier@PCNetwork@@QAE@ABV01@@Z
// INLINE: 0069bb30 ??$ReadOptional@VTeamIdentifier@PCNetwork@@@Bitstream@Netlib@@QAEXAAVTeamIdentifier@PCNetwork@@@Z
// INLINE: 0069be30 ??$WriteOptional@VTeamIdentifier@PCNetwork@@@Bitstream@Netlib@@QAEXABVTeamIdentifier@PCNetwork@@@Z
// INLINE: 0069bf50 ??$TransferOptional@VTeamIdentifier@PCNetwork@@@Bitstream@Netlib@@QAEXAAVTeamIdentifier@PCNetwork@@@Z
// INLINE: 0069bd50 ?GrowTo@?$Array@UPlayerName@DSManagerInterface@@@@QAEXH@Z
// INLINE: 0069be70 ?Append@?$Array@UPlayerName@DSManagerInterface@@@@QAEXABUPlayerName@DSManagerInterface@@@Z
// INSTANTIATE: template class Array<DSManagerInterface::PlayerName>;
