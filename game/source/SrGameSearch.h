// The two searches for matches of the menus: the one for a quick match, which joins the best one that it finds or starts an own one, and
// the one for the matches of friends. SrGameSearch, SrFriendGameSearch and SrLiveAdvertisedGame are names of the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "GamePreferences.h"
#include "GameSearch.h"
#include "LocalUser.h"
#include "NetTime.h"
#include "SrLiveAdvertisedGame.h"

namespace sr
{
class SrGameSearch : public Netlib::GameSearch
{
public:
    // INLINE: 00738d40 ??0SrGameSearch@sr@@QAE@XZ
    SrGameSearch() {}
    // INLINE: 00738d60 ??1SrGameSearch@sr@@UAE@XZ
    // INLINE: 007390f0 ??_GSrGameSearch@sr@@UAEPAXI@Z
    virtual ~SrGameSearch() {}
    virtual Netlib::LiveAdvertisedGame* CreateForFriend(const Netlib::KeyPair& keys, const LiveSearchResult& result, const wchar_t* friendName); // 0x0073b2c0
    virtual Netlib::LiveAdvertisedGame* Create(const Netlib::KeyPair& keys, const LiveSearchResult& result); // 0x0073b210
};

class SrFriendGameSearch : public Netlib::FriendGameSearch
{
public:
    enum { kTitle = 0x4d5307d6 };

    // INLINE: 00738d70 ??0SrFriendGameSearch@sr@@QAE@XZ
    SrFriendGameSearch() {}
    // INLINE: 00738d90 ??1SrFriendGameSearch@sr@@UAE@XZ
    // INLINE: 00739120 ??_GSrFriendGameSearch@sr@@UAEPAXI@Z
    virtual ~SrFriendGameSearch() {}
    virtual Netlib::LiveAdvertisedGame* CreateForFriend(const Netlib::KeyPair& keys, const LiveSearchResult& result, const wchar_t* friendName); // 0x0073b430
    virtual Netlib::LiveAdvertisedGame* Create(const Netlib::KeyPair& keys, const LiveSearchResult& result); // 0x0073b380
    // INLINE: 00738da0 ?GetTitle@SrFriendGameSearch@sr@@UAEKXZ
    virtual unsigned long GetTitle() { return kTitle; }
};

// The search for a quick match. It asks LIVE up to five times, each time with less strict conditions.
class QuickMatchSearch
{
public:
    // INLINE: 00739080 ??0QuickMatchSearch@sr@@QAE@XZ
    QuickMatchSearch() : m_isRunning(false), m_localUser(Netlib::LocalUserIndex::kNobody) {}

    void Start(const Netlib::LocalUserIndex& user);                    // 0x0073a970
    void Update();                                                     // 0x0073ac10
    void Stop();                                                       // 0x007391b0
    // INLINE: 00739290 ?MarkUnjoinable@QuickMatchSearch@sr@@QAEXABVKeyPair@Netlib@@@Z
    void MarkUnjoinable(const Netlib::KeyPair& keys) { m_search->MarkUnjoinable(keys.m_id); }

    bool IsRunning() const { return m_isRunning; }
    bool IsFinished() const { return m_isFinished; }
    // INLINE: 00738ce0 ?IsPhaseFinished@QuickMatchSearch@sr@@QBE_NXZ
    bool IsPhaseFinished() const { return m_isPhaseFinished; }
    const Netlib::LocalUserIndex& GetLocalUser() const { return m_localUser; }
    // INLINE: 00738d30 ?GetRules@QuickMatchSearch@sr@@QBEHXZ
    int GetRules() const { return m_rules; }
    // INLINE: 00738cf0 ?GetExcludedMaps@QuickMatchSearch@sr@@QBEABUMapPreferences@PCNetwork@@XZ
    const PCNetwork::MapPreferences& GetExcludedMaps() const { return m_excludedMaps; }
    // INLINE: 00738d00 ?GetSkill@QuickMatchSearch@sr@@QBEABV?$bintOf@KK$0CA@@Netlib@@XZ
    const Netlib::SkillNumber& GetSkill() const { return m_skill; }
    // INLINE: 00738d10 ?GetNumPlayers@QuickMatchSearch@sr@@QBEIXZ
    unsigned GetNumPlayers() const { return m_numPlayers; }
    // INLINE: 00738d20 ?GetSkillRange@QuickMatchSearch@sr@@QBEHXZ
    int GetSkillRange() const { return m_skillRange; }

    // How many matches the search has found so far, how many of them it has tested and how many cannot be joined. 0 without a search.
    // INLINE: 00739150 ?GetNumFound@QuickMatchSearch@sr@@QBEHXZ
    int GetNumFound() const
    {
        if (m_isRunning)
            return m_search->GetNumFound();
        return 0;
    }
    // INLINE: 00739170 ?GetNumTested@QuickMatchSearch@sr@@QBEHXZ
    int GetNumTested() const
    {
        if (m_isRunning)
            return m_search->GetNumTested();
        return 0;
    }
    // INLINE: 00739190 ?GetNumUnjoinable@QuickMatchSearch@sr@@QBEHXZ
    int GetNumUnjoinable() const
    {
        if (m_isRunning)
            return m_search->GetNumUnjoinable();
        return 0;
    }

    static QuickMatchSearch& Get() { return s_instance; }

private:
    enum { kNumPhases = 5, kMaxContexts = 2, kMaxProperties = 32, kMaxTimeForSkill = 30000 };
    enum { kLowestMiddleSkill = 11, kHighestMiddleSkill = 39, kHighestSkill = 50 };
    enum { kRules1 = 1, kRules2, kRules3 };

    friend class SrLiveAdvertisedGame;

    void StartNextPhase();                                             // 0x0073a680
    void SetContexts();                                                // 0x00738ec0
    void SetProperties();                                              // 0x00739970
    // INLINE: 00738f20 ?SetProcedure@QuickMatchSearch@sr@@AAEXXZ
    void SetProcedure()
    {
        unsigned phase = m_phase;
        if ((phase & 1) == 0 && phase < 4)
            m_procedure = 2;
        else
            m_procedure = 1;
    }
    void AddContext(unsigned long id, unsigned long value)
    {
        m_contexts[m_numContexts].m_id = id;
        m_contexts[m_numContexts].m_value = value;
        ++m_numContexts;
    }

    static QuickMatchSearch s_instance;                                // 0x01101628

    bool                       m_isRunning;                            // +0x000
    bool                       m_isFinished;                           // +0x001
    bool                       m_isPhaseFinished;                      // +0x002
    SrGameSearch*              m_search;                               // +0x004
    unsigned                   m_phase;                                // +0x008
    Netlib::LocalUserIndex     m_localUser;                            // +0x00c
    Netlib::UserIdentifier     m_user;                                 // +0x010
    int                        m_rules;                                // +0x060  for rating the matches
    Netlib::NetTime            m_phaseStart;                           // +0x068
    Netlib::NetTime            m_startTime;                            // +0x070
    bool                       m_unknown78;                            // +0x078  from the profile of the player
    PCNetwork::MapPreferences  m_excludedMaps;                         // +0x07c
    PCNetwork::SizePreferences m_matchSizes;                           // +0x080
    Netlib::SkillNumber        m_skill;                                // +0x084
    unsigned                   m_numPlayers;                           // +0x088  who want to join together
    unsigned long              m_procedure;                            // +0x08c  the one of LIVE that looks for the matches
    int                        m_skillRange;                           // +0x090
    int                        m_unknown94;                            // +0x094
    unsigned short             m_numContexts;                          // +0x098
    LiveContext                m_contexts[kMaxContexts];               // +0x09c
    unsigned short             m_numProperties;                        // +0x0ac
    LiveProperty               m_properties[kMaxProperties];           // +0x0b0
};

// The search for the matches of friends, for the menus of a private match.
class FriendMatchSearch
{
public:
    static FriendMatchSearch& Get() { return s_instance; }

    bool IsRunning() const { return m_isRunning; }
    bool IsFinished() const { return m_isFinished; }
    SrFriendGameSearch* GetSearch() const { return m_search; }
    // INLINE: 007390c0 ??0FriendMatchSearch@sr@@QAE@XZ
    FriendMatchSearch() : m_isRunning(false), m_localUser(Netlib::LocalUserIndex::kNobody) {}

    void Start(const Netlib::LocalUserIndex& user);                    // 0x00739cd0
    void Update();                                                     // 0x00739f10
    void Stop();                                                       // 0x007392d0
    // Looks again, when the last round is over.
    // INLINE: 007392b0 ?Restart@FriendMatchSearch@sr@@QAEXXZ
    void Restart()
    {
        if (!m_search->IsStarted())
            m_search->Start();
    }
    // The same as its copy at 0x007392b0.
    void RestartByCall();
    // Takes a match out of the choice, after joining it did not work.
    // INLINE: 007393b0 ?MarkUnjoinable@FriendMatchSearch@sr@@QAEXABVKeyPair@Netlib@@@Z
    void MarkUnjoinable(const Netlib::KeyPair& keys) { m_search->MarkUnjoinable(keys.m_id); }

private:
    static FriendMatchSearch s_instance;                               // 0x011019d8

    bool                   m_isRunning;                                // +0x00
    bool                   m_isFinished;                               // +0x01
    SrFriendGameSearch*    m_search;                                   // +0x04
    Netlib::LocalUserIndex m_localUser;                                // +0x08
    Netlib::UserIdentifier m_user;                                     // +0x10
};
}
