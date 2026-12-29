// The searches for matches: among all at LIVE, and among those of the friends of a user. The names of the classes are those of the exe.
#pragma once

#include "LiveTask.h"
#include "NetRing.h"
#include "QosManager.h"

namespace Netlib
{
enum { kMemoryGameSearch = 0x7f };

// The functions that cl makes to delete a match.
// INLINE: 00656960 ??1LiveAdvertisedGame@Netlib@@QAE@XZ
// INLINE: 00656d30 ??_GLiveAdvertisedGame@Netlib@@QAEPAXI@Z

// The matches that a search has found. They belong to the list.
class GameSearchResults : public SearchList<LiveAdvertisedGame*>
{
public:
    // INLINE: 00656970 ??0GameSearchResults@Netlib@@QAE@XZ
    GameSearchResults() {}
    // INLINE: 00657f80 ??1GameSearchResults@Netlib@@QAE@XZ
    ~GameSearchResults() { DeleteAll(); }

    LiveAdvertisedGame* Find(const KeyPart<8>& id);
    void Remove(const KeyPart<8>& id);
    // Takes a match out of the results by the id of its session. The match itself is not deleted.
    // INLINE: 00656e10 ?Remove@GameSearchResults@Netlib@@QAEXPAVLiveAdvertisedGame@2@@Z
    void Remove(LiveAdvertisedGame* game)
    {
        if (game)
            Remove(game->m_keys.m_id);
    }
    void DeleteAll();
};

// The functions of the lists and pools that callers contain themselves; the others are in GameSearchLists.cpp.
// INLINE: 006530a0 ??1?$ObjectPool@VQosLookup@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00653810 ?GetSize@?$List@UFriendName@Netlib@@@Netlib@@QBEIXZ
// INLINE: 00653840 ?GetSize@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QBEIXZ
// INLINE: 00653850 ?Put@?$ObjectPool@VQosLookup@Netlib@@@Netlib@@QAEXPAVQosLookup@2@@Z
// INLINE: 00653870 ?Take@?$ObjectPool@VQosLookup@Netlib@@@Netlib@@QAEPAVQosLookup@2@XZ
// INLINE: 00653890 ??0?$ObjectPool@VQosLookup@Netlib@@@Netlib@@QAE@XZ
// INLINE: 006538e0 ?GetSize@?$List@PAVQosLookup@Netlib@@@Netlib@@QBEIXZ
// INLINE: 006538f0 ?Put@?$ObjectPool@VCMessageBasedQosProber@Netlib@@@Netlib@@QAEXPAVCMessageBasedQosProber@2@@Z
// INLINE: 00653910 ?Take@?$ObjectPool@VCMessageBasedQosProber@Netlib@@@Netlib@@QAEPAVCMessageBasedQosProber@2@XZ
// INLINE: 00653930 ?GetSize@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QBEIXZ
// INLINE: 00653940 ??0?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QAE@I@Z
// INLINE: 00653980 ??1?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QAE@XZ
// INLINE: 006539a0 ?Put@?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QAEXABU?$KeyPart@$07@2@@Z
// INLINE: 006539e0 ?RemoveOldest@?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00653a00 ?Clear@?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00653a10 ??DIterator@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QBEAAPAVLiveAdvertisedGame@2@XZ
// INLINE: 00653a20 ??9Iterator@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00653a40 ??DIterator@?$List@PAVQosLookup@Netlib@@@Netlib@@QBEAAPAVQosLookup@2@XZ
// INLINE: 00653a50 ??9Iterator@?$List@PAVQosLookup@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00653a70 ??DIterator@?$List@UFriendName@Netlib@@@Netlib@@QBEAAUFriendName@2@XZ
// INLINE: 00653a80 ??9Iterator@?$List@UFriendName@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00653aa0 ??DIterator@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QBEAAPAVCMessageBasedQosProber@2@XZ
// INLINE: 00653ab0 ??9Iterator@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00653ad0 ??0Element@?$List@UFriendName@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00653b00 ??0Element@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00653b20 ??0Element@?$List@PAVQosLookup@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00653b40 ??0Element@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00653b60 ?IsEmpty@?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QBE_NXZ
// INLINE: 00653b70 ?Get@?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QBEAAU?$KeyPart@$07@2@I@Z
// INLINE: 00653b90 ??0Iterator@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00653ba0 ?MoveNext@Iterator@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00653bb0 ??0Iterator@?$List@PAVQosLookup@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00653bc0 ?MoveNext@Iterator@?$List@PAVQosLookup@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00653bd0 ??0Iterator@?$List@UFriendName@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00653be0 ?MoveNext@Iterator@?$List@UFriendName@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00653bf0 ??0Iterator@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00653c00 ?MoveNext@Iterator@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00653c30 ??0Element@?$List@UFriendName@Netlib@@@Netlib@@QAE@ABUFriendName@2@PAU012@1@Z
// INLINE: 00653c60 ??2Element@?$List@UFriendName@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00653c80 ??3Element@?$List@UFriendName@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00653ca0 ??0Element@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE@ABQAVLiveAdvertisedGame@2@PAU012@1@Z
// INLINE: 00653cc0 ??2Element@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00653ce0 ??3Element@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00653d00 ??0Element@?$List@PAVQosLookup@Netlib@@@Netlib@@QAE@ABQAVQosLookup@2@PAU012@1@Z
// INLINE: 00653d20 ??2Element@?$List@PAVQosLookup@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00653d40 ??3Element@?$List@PAVQosLookup@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00653d60 ??0Element@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE@ABQAVCMessageBasedQosProber@2@PAU012@1@Z
// INLINE: 00653d80 ??2Element@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00653da0 ??3Element@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00654d00 ??0?$List@UFriendName@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00654d50 ?Begin@?$List@UFriendName@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00654d60 ?End@?$List@UFriendName@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00654d70 ??0?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00654d90 ?Begin@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00654da0 ?End@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00654db0 ??0?$List@PAVQosLookup@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00654dd0 ?Begin@?$List@PAVQosLookup@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00654de0 ?End@?$List@PAVQosLookup@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00654ea0 ??0?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00654ec0 ?Begin@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00654ed0 ?End@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00654ee0 ?IsFull@?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QBEHXZ
// INLINE: 00654f00 ??EIterator@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE?AV012@XZ
// INLINE: 00654f10 ??EIterator@?$List@PAVQosLookup@Netlib@@@Netlib@@QAE?AV012@XZ
// INLINE: 00654f20 ??EIterator@?$List@UFriendName@Netlib@@@Netlib@@QAE?AV012@XZ
// INLINE: 00654f30 ??EIterator@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE?AV012@XZ
// INLINE: 00654f40 ?GetSize@?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QBEIXZ
// INLINE: 00656230 ??1?$List@UFriendName@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00656240 ??1?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00656250 ??1?$List@PAVQosLookup@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00656270 ?Contains@?$RingBuffer@U?$KeyPart@$07@Netlib@@@Netlib@@QBE_NABU?$KeyPart@$07@2@@Z
// INSTANTIATE: template class Netlib::List<Netlib::FriendName>;
// INSTANTIATE: template class Netlib::List<Netlib::LiveAdvertisedGame*>;
// INSTANTIATE: template class Netlib::List<Netlib::QosLookup*>;
// INSTANTIATE: template class Netlib::List<Netlib::CMessageBasedQosProber*>;
// INSTANTIATE: template class Netlib::ObjectPool<Netlib::QosLookup>;
// INSTANTIATE: template class Netlib::ObjectPool<Netlib::CMessageBasedQosProber>;
// INSTANTIATE: template class Netlib::RingBuffer<Netlib::KeyPart<8> >;

class CGameSearchBase
{
public:
    CGameSearchBase();                                                 // 0x00657fe0
    virtual ~CGameSearchBase();                                        // 0x006580c0

    virtual bool IsSearching() = 0;
    virtual void Start();
    // Carries the search on for one step.
    virtual void Update() = 0;
    virtual void Stop();
    // Asks LIVE for matches.
    virtual bool BeginRound() = 0;
    virtual bool IsAsking() = 0;
    virtual void UpdateQos() = 0;
    // The game has a class of its own for the matches.
    virtual LiveAdvertisedGame* CreateForFriend(const KeyPair& keys, const LiveSearchResult& result, const wchar_t* friendName) = 0;
    virtual LiveAdvertisedGame* Create(const KeyPair& keys, const LiveSearchResult& result) = 0;

    void MarkUnjoinable(const KeyPart<8>& id);                         // 0x00656e30
    void ClearResults();                                               // 0x00657ac0

    // INLINE: 00652e50 ?IsStarted@CGameSearchBase@Netlib@@QBE_NXZ
    bool IsStarted() const { return m_isStarted; }
    // INLINE: 00652e60 ?IsDone@CGameSearchBase@Netlib@@QBE_NXZ
    bool IsDone() const { return m_isDone; }
    // INLINE: 00739050 ?GetNumFound@CGameSearchBase@Netlib@@QBEHXZ
    int GetNumFound() const { return m_numFound; }
    // INLINE: 00739060 ?GetNumTested@CGameSearchBase@Netlib@@QBEHXZ
    int GetNumTested() const { return m_numTested; }
    // INLINE: 00739070 ?GetNumUnjoinable@CGameSearchBase@Netlib@@QBEHXZ
    int GetNumUnjoinable() const { return m_numUnjoinable; }
    GameSearchResults& GetResults() { return m_results; }
    // INLINE: 00739910 ?SetUser@CGameSearchBase@Netlib@@QAEXABVUserIdentifier@2@@Z
    void SetUser(const UserIdentifier& user) { m_user = user; }
    bool IsIdle();
    // INLINE: 00652e70 ?GetQosManager@CGameSearchBase@Netlib@@QBEPAVCQosManagerBase@2@XZ
    CQosManagerBase* GetQosManager() const { return m_qosManager; }
    // Begins to test the connections, if the search has something to test them with.
    // INLINE: 00653640 ?StartQos@CGameSearchBase@Netlib@@QAEXXZ
    void StartQos()
    {
        CQosManagerBase* qosManager = m_qosManager;
        if (qosManager)
            qosManager->Start();
    }
    // Ends the tests of the connections, if there are any.
    // INLINE: 00653660 ?StopQos@CGameSearchBase@Netlib@@QAEXXZ
    void StopQos()
    {
        CQosManagerBase* qosManager = m_qosManager;
        if (qosManager)
            qosManager->Stop();
    }
    // Drops all tests of connections, but more can follow.
    // INLINE: 006536a0 ?ClearQos@CGameSearchBase@Netlib@@QAEXXZ
    void ClearQos()
    {
        CQosManagerBase* qosManager = m_qosManager;
        if (qosManager)
            qosManager->Clear();
    }
    // INLINE: 00653680 ?IsQosFinished@CGameSearchBase@Netlib@@QAE_NXZ
    bool IsQosFinished()
    {
        bool isFinished = true;
        CQosManagerBase* qosManager = m_qosManager;
        if (qosManager)
            isFinished = qosManager->IsFinished();
        return isFinished;
    }

protected:
    enum { kMaxUnjoinable = 100 };

    GameSearchResults       m_results;                                 // +0x08
    RingBuffer<KeyPart<8> > m_unjoinable;                              // +0x24  the sessions that nobody has to look at again
    NetTime                 m_roundTime;                               // +0x38  the start of the current round
    UserIdentifier          m_user;                                    // +0x40
    CQosManagerBase*        m_qosManager;                              // +0x90
    bool                    m_isStarted;                               // +0x94
    bool                    m_isDone;                                  // +0x95
    int                     m_numFound;                                // +0x98
    int                     m_numTested;                               // +0x9c
    int                     m_numUnjoinable;                           // +0xa0
};

class GameSearch : public CGameSearchBase
{
public:
    GameSearch();                                                      // 0x00658170
    virtual ~GameSearch();                                             // 0x00658210

    virtual bool IsSearching();
    virtual void Start();
    virtual void Update();
    virtual void Stop();
    virtual bool BeginRound();
    virtual bool IsAsking();
    virtual void UpdateQos();

    void SetQuery(const UserIdentifier& user, unsigned long procedure, unsigned short numProperties, const LiveProperty* properties,
                  unsigned short numContexts, const LiveContext* contexts);

private:
    enum { kMaxResults = 25, kMaxContexts = 2, kMaxProperties = 32 };

    static GameSearch* s_instance;                                     // 0x0153da9c

    bool               m_hasQuery;                                     // +0x0a8
    bool               m_isTesting;                                    // +0x0a9
    LiveTask           m_task;                                         // +0x0ac
    LiveSearchResults* m_answer;                                       // +0x0cc
    unsigned long      m_answerSize;                                   // +0x0d0
    unsigned long      m_procedure;                                    // +0x0d4
    unsigned short     m_numProperties;                                // +0x0d8
    unsigned short     m_numContexts;                                  // +0x0da
    LiveContext        m_contexts[kMaxContexts];                       // +0x0dc
    LiveProperty       m_properties[kMaxProperties];                   // +0x0f0
};

class FriendGameSearch : public CGameSearchBase
{
public:
    FriendGameSearch();                                                // 0x006583e0
    virtual ~FriendGameSearch();                                       // 0x00658490

    virtual bool IsSearching();
    virtual void Start();
    virtual void Update();
    virtual void Stop();
    virtual bool BeginRound();
    virtual bool IsAsking();
    virtual void UpdateQos();
    // The number of the game at LIVE: only the matches of friends who play the same game count.
    virtual unsigned long GetTitle() = 0;

    // INLINE: 00652e80 ?Get@FriendGameSearch@Netlib@@SAPAV12@XZ
    static FriendGameSearch* Get() { return s_instance; }

private:
    enum State { kNone, kAskingForFriends, kAskingForMatches, kTesting, kDone, kFailed };
    enum { kMaxFriends = 100, kTimeBetweenRounds = 30000 };

    bool RequestFriends();                                             // 0x00656990
    bool OnFriends();                                                  // 0x006561f0
    bool BeginMatches();
    bool UpdateMatches();                                              // 0x00657ba0
    bool RequestMatch();
    bool TakeMatch();                                                  // 0x00656a30
    bool EndRound();                                                   // 0x006579c0
    void Abort();                                                      // 0x00654b50

    static FriendGameSearch* s_instance;                               // 0x0153daa0

    unsigned long      m_localUser;                                    // +0xa8
    unsigned long      m_friendsSize;                                  // +0xac
    void*              m_friendList;                                   // +0xb0  of LIVE
    LiveFriend*        m_friends;                                      // +0xb4
    int                m_unknownb8;                                    // +0xb8
    LiveSearchResults* m_answer;                                       // +0xbc
    int                m_state;                                        // +0xc0
    unsigned long      m_numFriends;                                   // +0xc4
    unsigned long      m_current;                                      // +0xc8  the friend whose match is asked for
    LiveTask           m_task;                                         // +0xcc
};
}
