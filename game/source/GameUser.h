// One player of the match. The class names are those of the exe, most other names are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetHive.h"
#include "GameMemory.h"
#include "GamePreferences.h"
#include "NetTransaction.h"
#include "TeamIdentifier.h"

namespace PCNetwork
{
class GameConnection;

class GameUserTransaction : public Netlib::DyconetHiveTransaction
{
public:
    // The numbers are those in the messages.
    enum
    {
        kAdd, kRemove, kTeam, kRace, kLoaded, kBound, kWantsToWatch, kMapPreferences, kSizePreferences, kParty,
        kTeamByAuthority,                                              // a guess: it does the same as kTeam
        kFever
    };
    typedef Netlib::bintOf<unsigned long, unsigned long, 4> Kind;
    typedef Netlib::TransactionClass<GameUserTransaction> Class;

    GameUserTransaction() : Netlib::DyconetHiveTransaction(Class::Get()), m_localIndex(Netlib::LocalUserIndex::kNobody), m_name(Netlib::UserName::kEmpty) {} // 0x0067cb80
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x0069c0f0
    virtual void Apply(Netlib::DyconetHiveState* state);               // 0x0069d220
    virtual void OnApplied(Netlib::DyconetHive* hive);                 // 0x0069bab0
    virtual bool IsAllowed(Netlib::DyconetHive* hive);                 // 0x0069bae0

    static GameUserTransaction* CreateAdd(const Netlib::UserIdentifier& user, const Netlib::UserIndex& index, const Netlib::DyconetConnectionIndex& client,
        const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name, const Netlib::UserSkill& skill, unsigned long mutes,
        const TeamIdentifier& team, const RaceIdentifier& race, const MapPreferences& mapPreferences, const SizePreferences& sizePreferences,
        bool wantsToWatch, bool isLoaded, bool isBound, const Netlib::DyconetConnectionIdentifier& party, bool hasFever); // 0x006866e0
    // The message that a user has left the match.
    // INLINE: 0074d480 ?CreateRemove@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@@Z
    static GameUserTransaction* CreateRemove(const Netlib::UserIdentifier& user)
    {
        GameUserTransaction* transaction = new GameUserTransaction;
        transaction->m_kind = kRemove;
        transaction->m_user = user;
        return transaction;
    }
    static GameUserTransaction* CreateLoaded(const Netlib::UserIdentifier& user, bool isLoaded); // 0x0072d5c0
    static GameUserTransaction* CreateRace(const Netlib::UserIdentifier& user, const RaceIdentifier& race); // 0x0072d530
    // Tells the others which party a player is in.
    // INLINE: 0074d4e0 ?CreateParty@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@ABVDyconetConnectionIdentifier@4@@Z
    static GameUserTransaction* CreateParty(const Netlib::UserIdentifier& user, const Netlib::DyconetConnectionIdentifier& party)
    {
        GameUserTransaction* transaction = new GameUserTransaction;
        transaction->m_kind = kParty;
        transaction->m_user = user;
        transaction->m_party = party;
        return transaction;
    }
    static GameUserTransaction* CreateTeamByAuthority(const Netlib::UserIdentifier& user, const TeamIdentifier& team); // 0x00686850
    static GameUserTransaction* CreateTeam(const Netlib::UserIdentifier& user, const TeamIdentifier& team); // 0x0069bfb0
    // Tells the host which maps a player does not want.
    // INLINE: 0073deb0 ?CreateMapPreferences@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@ABUMapPreferences@2@@Z
    static GameUserTransaction* CreateMapPreferences(const Netlib::UserIdentifier& user, const MapPreferences& maps)
    {
        GameUserTransaction* transaction = new GameUserTransaction;
        transaction->m_kind = kMapPreferences;
        transaction->m_user = user;
        transaction->m_mapPreferences = maps;
        return transaction;
    }
    // Tells the host which sizes of matches a player wants.
    // INLINE: 0073df20 ?CreateSizePreferences@GameUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@ABUSizePreferences@2@@Z
    static GameUserTransaction* CreateSizePreferences(const Netlib::UserIdentifier& user, const SizePreferences& sizes)
    {
        GameUserTransaction* transaction = new GameUserTransaction;
        transaction->m_kind = kSizePreferences;
        transaction->m_user = user;
        transaction->m_sizePreferences = sizes;
        return transaction;
    }

    // INLINE: 0069b7b0 ?GetIndex@GameUserTransaction@PCNetwork@@QBEABVUserIndex@Netlib@@XZ
    const Netlib::UserIndex& GetIndex() const { return m_index; }
    // INLINE: 0069b7c0 ?GetClient@GameUserTransaction@PCNetwork@@QBEABVDyconetConnectionIndex@Netlib@@XZ
    const Netlib::DyconetConnectionIndex& GetClient() const { return m_client; }
    // INLINE: 0069b7d0 ?GetLocalIndex@GameUserTransaction@PCNetwork@@QBEABULocalUserIndex@Netlib@@XZ
    const Netlib::LocalUserIndex& GetLocalIndex() const { return m_localIndex; }
    // INLINE: 0069b7e0 ?GetUserName@GameUserTransaction@PCNetwork@@QBEABUUserName@Netlib@@XZ
    const Netlib::UserName& GetUserName() const { return m_name; }
    // INLINE: 0069b7f0 ?GetSkill@GameUserTransaction@PCNetwork@@QBEABV?$bintOf@KK$05@Netlib@@XZ
    const Netlib::UserSkill& GetSkill() const { return m_skill; }
    // INLINE: 0069b800 ?GetMutes@GameUserTransaction@PCNetwork@@QBEKXZ
    unsigned long GetMutes() const { return m_mutes; }
    // INLINE: 0069b810 ?GetMapPreferences@GameUserTransaction@PCNetwork@@QBE?AUMapPreferences@2@XZ
    MapPreferences GetMapPreferences() const { return m_mapPreferences; }
    // INLINE: 0069b820 ?GetSizePreferences@GameUserTransaction@PCNetwork@@QBE?AUSizePreferences@2@XZ
    SizePreferences GetSizePreferences() const { return m_sizePreferences; }
    // INLINE: 0069b830 ?WantsToWatch@GameUserTransaction@PCNetwork@@QBE_NXZ
    bool WantsToWatch() const { return m_wantsToWatch; }
    bool IsLoaded() const { return m_isLoaded; }
    bool IsBound() const { return m_isBound; }
    bool HasFever() const { return m_hasFever; }
    // INLINE: 0069bc30 ?GetParty@GameUserTransaction@PCNetwork@@QBE?AVDyconetConnectionIdentifier@Netlib@@XZ
    Netlib::DyconetConnectionIdentifier GetParty() const { return m_party; }

    Kind                                m_kind;                        // +0x0d0
    Netlib::UserIdentifier              m_user;                        // +0x0d8
    Netlib::UserIndex                   m_index;                       // +0x128
    Netlib::DyconetConnectionIndex      m_client;                      // +0x170  the machine of the player
    Netlib::LocalUserIndex              m_localIndex;                  // +0x1b8  which player of his machine he is
    Netlib::UserName                    m_name;                        // +0x1bc
    Netlib::UserSkill                   m_skill;                       // +0x1fc
    unsigned long                       m_mutes;                       // +0x200  one bit for each player that he does not want to hear
    MapPreferences                      m_mapPreferences;              // +0x204
    SizePreferences                     m_sizePreferences;             // +0x208
    TeamIdentifier                      m_team;                        // +0x20c
    RaceIdentifier                      m_race;                        // +0x254
    bool                                m_isLoaded;                    // +0x29c
    bool                                m_isBound;                     // +0x29d
    bool                                m_wantsToWatch;                // +0x29e
    bool                                m_hasFever;                    // +0x29f
    Netlib::DyconetConnectionIdentifier m_party;                       // +0x2a0
};

class GameUser : public Netlib::User
{
public:
    GameUser(Netlib::DyconetConnection* connection, const Netlib::UserIndex& index, const Netlib::UserIdentifier& identifier,
        const Netlib::DyconetConnectionIndex& client, const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name,
        const Netlib::UserSkill& skill, unsigned long mutes, const TeamIdentifier& team, const RaceIdentifier& race,
        const MapPreferences& mapPreferences, const SizePreferences& sizePreferences, const bool& wantsToWatch, bool isLoaded, bool isBound,
        const Netlib::DyconetConnectionIdentifier& party, bool hasFever); // 0x0069c830
    virtual ~GameUser();                                               // 0x0069b8a0
    virtual Netlib::Transaction* CreateFullTransaction();              // 0x0069c040

    static __forceinline void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    // INLINE: 0069b7a0 ?IsLocal@GameUser@PCNetwork@@QBE_NXZ
    bool IsLocal() const { return m_isLocal; }
    bool IsLoaded() const { return m_isLoaded; }
    bool IsBound() const { return m_isBound; }
    bool HasFever() const { return m_hasFever; }
    // INLINE: 0072c430 ?IsJoining@GameUser@PCNetwork@@QBE_NXZ
    bool IsJoining() const { return m_isJoining; }
    // INLINE: 0072c440 ?SetJoining@GameUser@PCNetwork@@QAEX_N@Z
    void SetJoining(bool isJoining) { m_isJoining = isJoining; }

    // After a match.
    void ClearMatch();                                                 // 0x0069b9c0
    // A time measurement for the code of the game.
    void StartTimer();                                                 // 0x0069b9e0
    double GetTimer() const;                                           // 0x0069ba20
    // INLINE: 0074beb0 ?GetMapPreferences@GameUser@PCNetwork@@QBE?AUMapPreferences@2@XZ
    MapPreferences GetMapPreferences() const { return m_mapPreferences; }
    // Marks the time measurement as ended. GetTimer does not look at that.
    // INLINE: 0073b850 ?StopTimer@GameUser@PCNetwork@@QAEXXZ
    void StopTimer() { m_isTimerRunning = false; }
    // Whether he may change his team: not when that made the teams of a public match more uneven.
    bool CanChangeTeam();                                              // 0x0069bca0
    // Asks the authority.
    void RequestTeam(const TeamIdentifier& team);                      // 0x0069c0c0

    TeamIdentifier                      m_team;                        // +0x148
    RaceIdentifier                      m_race;                        // +0x190
    MapPreferences                      m_mapPreferences;              // +0x1d8
    SizePreferences                     m_sizePreferences;             // +0x1dc
    GameConnection*                     m_gameConnection;              // +0x1e0
    double                              m_timerStart;                  // +0x1e8  in seconds
    bool                                m_isJoining;                   // +0x1f0  the game is making his player
    bool                                m_isLoaded;                    // +0x1f1
    bool                                m_isBound;                     // +0x1f2
    bool                                m_hasFever;                    // +0x1f3
    bool                                m_wantsToWatch;                // +0x1f4
    bool                                m_isLocal;                     // +0x1f5  he plays on this machine
    bool                                m_isTimerRunning;              // +0x1f6
    Netlib::DyconetConnectionIdentifier m_party;                       // +0x1f8
};
}
