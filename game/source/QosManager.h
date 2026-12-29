// Tests the connection to the hosts of the matches that a search has found: with LIVE (CQosManager) or with messages of our own
// (CMessageBasedQosManager). The names with a C, AllocatedObject and LiveAdvertisedGame are those of the exe; QosLookup and ObjectPool are ours.
#pragma once

#include "LiveAdvertisedGame.h"
#include "NetTime.h"

namespace Netlib
{
// An object of a pool.
class AllocatedObject
{
public:
    // INLINE: 00652cd0 ??0AllocatedObject@Netlib@@QAE@XZ
    AllocatedObject() : m_isUsed(true) {}
    // INLINE: 00652cc0 ?SetUsed@AllocatedObject@Netlib@@QAEX_N@Z
    void SetUsed(bool isUsed) { m_isUsed = isUsed; }

private:
    bool m_isUsed;
};

// A hundred objects that are used again and again. The last one is never given out.
template<class T> class ObjectPool
{
public:
    enum { kSize = 100 };

    ObjectPool() : m_numUsed(0)
    {
        for (int i = 0; i < kSize; ++i)
            m_free[i] = &m_objects[i];
    }
    T* Take()
    {
        T* object = 0;
        if (m_numUsed < kSize - 1)
        {
            object = m_free[m_numUsed];
            m_free[m_numUsed] = 0;
            ++m_numUsed;
            object->SetUsed(true);
        }
        return object;
    }
    void Put(T* object)
    {
        object->SetUsed(false);
        --m_numUsed;
        m_free[m_numUsed] = object;
    }

private:
    unsigned m_numUsed;                                                // +0x000
    T*       m_free[kSize];                                            // +0x004
    T        m_objects[kSize];                                         // +0x194
};

// The test of one connection with LIVE.
class QosLookup : public AllocatedObject
{
public:
    enum State { kNone, kReady, kRunning, kUnknown3, kDone, kFailed };

    // INLINE: 00652ed0 ??0QosLookup@Netlib@@QAE@XZ
    QosLookup() { Clear(); }
    // INLINE: 00652f00 ??1QosLookup@Netlib@@QAE@XZ
    ~QosLookup() { Release(); }

    bool Init(LiveAdvertisedGame* game);                               // 0x00653ec0
    // Asks LIVE to test the connection to the host with the given number of probes. False when LIVE refuses.
    // INLINE: 00652f60 ?Begin@QosLookup@Netlib@@QAE_NI@Z
    bool Begin(unsigned numProbes)
    {
        if (XNetQosLookup(1, &m_addresses, &m_ids, &m_keys, 0, 0, 0, numProbes, kBitsPerSecond, 0, 0, &m_quality) == 0)
            return true;
        return false;
    }
    // Asks LIVE to test the connection with the usual number of probes. False when LIVE refuses.
    // INLINE: 00654050 ?Start@QosLookup@Netlib@@QAE_NXZ
    bool Start()
    {
        bool isStarted = false;
        if (XNetQosLookup(1, &m_addresses, &m_ids, &m_keys, 0, 0, 0, kNumProbes, kBitsPerSecond, 0, 0, &m_quality) == 0)
        {
            m_state = kRunning;
            isStarted = true;
        }
        return isStarted;
    }
    void Update();                                                     // 0x006552c0
    void Finish();                                                     // 0x006540a0
    // Marks the test as failed and frees the results.
    // INLINE: 00652f40 ?Fail@QosLookup@Netlib@@QAEXXZ
    void Fail()
    {
        m_state = kFailed;
        if (m_quality)
            XNetQosRelease(m_quality);
        m_quality = 0;
    }
    // Frees the results and makes the object ready for another match. Always returns true.
    // INLINE: 00652e90 ?Release@QosLookup@Netlib@@QAE_NXZ
    bool Release()
    {
        if (m_quality)
            XNetQosRelease(m_quality);
        Clear();
        return true;
    }

    // INLINE: 00653fe0 ?GetKeys@QosLookup@Netlib@@QBE?AVKeyPair@2@XZ
    KeyPair GetKeys() const
    {
        KeyPair keys;
        if (m_isActive && m_game)
            keys = m_game->m_keys;
        return keys;
    }
    // INLINE: 00652d30 ?IsRunning@QosLookup@Netlib@@QBE_NXZ
    bool IsRunning() const
    {
        if (m_state == kUnknown3 || m_state == kRunning)
            return true;
        return false;
    }
    // INLINE: 00652d50 ?IsDone@QosLookup@Netlib@@QBE_NXZ
    bool IsDone() const
    {
        if (m_state == kDone || m_state == kFailed)
            return true;
        return false;
    }
    // INLINE: 00652d70 ?HasFailed@QosLookup@Netlib@@QBE_NXZ
    bool HasFailed() const
    {
        if (m_state == kFailed)
            return true;
        return false;
    }
    int GetState() const { return m_state; }
    // INLINE: 00652d80 ?IsFinished@QosLookup@Netlib@@QBE_NXZ
    bool IsFinished() const { return m_isFinished; }
    // INLINE: 00652d90 ?WasReached@QosLookup@Netlib@@QBE_NXZ
    bool WasReached() const { return m_wasReached; }
    // INLINE: 00652da0 ?IsComplete@QosLookup@Netlib@@QBE_NXZ
    bool IsComplete() const { return m_isComplete; }
    // INLINE: 00652db0 ?IsSuccessful@QosLookup@Netlib@@QBE_NXZ
    bool IsSuccessful() const { return m_isSuccessful; }
    // INLINE: 00652dc0 ?GetGame@QosLookup@Netlib@@QBEPAVLiveAdvertisedGame@2@XZ
    LiveAdvertisedGame* GetGame() const { return m_game; }
    // INLINE: 00652dd0 ?SetCounted@QosLookup@Netlib@@QAEXXZ
    void SetCounted() { m_isCounted = true; }
    // INLINE: 00652de0 ?IsCounted@QosLookup@Netlib@@QBE_NXZ
    bool IsCounted() const { return m_isCounted; }
    // INLINE: 00652df0 ?IsActive@QosLookup@Netlib@@QBE_NXZ
    bool IsActive() const { return m_isActive; }

private:
    enum { kNumProbes = 4, kBitsPerSecond = 64000 };

    void Clear()
    {
        m_addresses = 0;
        m_ids = 0;
        m_keys = 0;
        m_quality = 0;
        m_state = kNone;
        m_isComplete = false;
        m_isSuccessful = false;
        m_isFinished = false;
        m_wasReached = false;
        m_game = 0;
        m_isActive = false;
        m_isCounted = false;
    }

    LiveAddress            m_address;                                  // +0x01
    const LiveAddress*     m_addresses;                                // +0x28  LIVE wants a list for each of the three
    LiveSessionId          m_id;                                       // +0x2c
    const LiveSessionId*   m_ids;                                      // +0x34
    LiveSessionKey         m_key;                                      // +0x38
    const LiveSessionKey*  m_keys;                                     // +0x48
    LiveConnectionQuality* m_quality;                                  // +0x4c
    LiveAdvertisedGame*    m_game;                                     // +0x50
    int                    m_state;                                    // +0x54
    bool                   m_isActive;                                 // +0x58
    bool                   m_isComplete;                               // +0x59
    bool                   m_isSuccessful;                             // +0x5a
    bool                   m_isFinished;                               // +0x5b
    bool                   m_wasReached;                               // +0x5c
    bool                   m_isCounted;                                // +0x5d
};

// What a search needs of the tests.
class CQosManagerBase
{
public:
    // INLINE: 00653090 ??0CQosManagerBase@Netlib@@QAE@XZ
    CQosManagerBase() {}

    virtual bool IsDone(LiveAdvertisedGame* game) = 0;
    virtual bool Add(LiveAdvertisedGame* game) = 0;
    virtual bool Contains(LiveAdvertisedGame* game) = 0;
    virtual bool Remove(LiveAdvertisedGame* game) = 0;
    virtual unsigned GetSize() = 0;
    virtual bool IsFinished() = 0;
    virtual void Update() = 0;
    virtual void Start() = 0;
    virtual void Stop() = 0;
    virtual void Clear() = 0;
};

class CQosManager : public CQosManagerBase
{
public:
    CQosManager();                                                     // 0x00656500
    ~CQosManager();                                                    // 0x00656560

    virtual bool IsDone(LiveAdvertisedGame* game);
    virtual bool Add(LiveAdvertisedGame* game);
    virtual bool Contains(LiveAdvertisedGame* game);
    virtual bool Remove(LiveAdvertisedGame* game);
    virtual unsigned GetSize();
    virtual bool IsFinished();
    virtual void Update();
    virtual void Start();
    virtual void Stop();
    virtual void Clear();

    // INLINE: 00652e00 ?GetLookups@CQosManager@Netlib@@QAEAAV?$SearchList@PAVQosLookup@Netlib@@@2@XZ
    SearchList<QosLookup*>& GetLookups() { return m_lookups; }
    // INLINE: 00652e10 ?Get@CQosManager@Netlib@@SAPAV12@XZ
    static CQosManager* Get() { return s_instance; }

private:
    QosLookup* Find(LiveAdvertisedGame* game);

    static CQosManager* s_instance;                                    // 0x0153da94

    ObjectPool<QosLookup>  m_pool;                                     // +0x0004
    SearchList<QosLookup*> m_lookups;                                  // +0x2718
    int                    m_unknown2734;                              // +0x2734
    bool                   m_isStarted;                                // +0x2738
};

// Asks one host with messages.
class CMessageBasedQosProber : public AllocatedObject
{
public:
    CMessageBasedQosProber();                                          // 0x006543b0

    virtual bool Init(LiveAdvertisedGame* game);
    virtual bool IsActive();
    virtual bool Release();
    virtual void Clear();
    virtual bool Begin();
    virtual void End();
    virtual bool SendProbe();
    virtual void Update();
    virtual void OnResponse(bool isSuccessful, MessengerMessage* message);

    // INLINE: 006530c0 ?GetKeys@CMessageBasedQosProber@Netlib@@QBE?AVKeyPair@2@XZ
    KeyPair GetKeys() const { return m_keys; }
    // The same as its copy at 0x006530c0.
    KeyPair GetKeysByCall() const;
    // INLINE: 00652e20 ?GetGame@CMessageBasedQosProber@Netlib@@QBEPAVLiveAdvertisedGame@2@XZ
    LiveAdvertisedGame* GetGame() const { return m_game; }
    // INLINE: 00652e30 ?IsDone@CMessageBasedQosProber@Netlib@@QBE_NXZ
    bool IsDone() const { return m_isDone; }
    // INLINE: 00653380 ?IsRunning@CMessageBasedQosProber@Netlib@@QBE_NXZ
    bool IsRunning() const
    {
        bool isRunning = false;
        if (m_game)
            isRunning = !m_isDone;
        return isRunning;
    }

private:
    enum { kMaxProbes = 10, kTimeBetweenProbes = 100 };

    KeyPair             m_keys;                                        // +0x0c
    NetTime             m_timeOfProbe;                                 // +0x70
    LiveAdvertisedGame* m_game;                                        // +0x78
    int                 m_numProbes;                                   // +0x7c
    bool                m_isSuccessful;                                // +0x80
    bool                m_isDone;                                      // +0x81
};

class CMessageBasedQosManager : public CQosManagerBase
{
public:
    CMessageBasedQosManager();                                         // 0x006566c0
    ~CMessageBasedQosManager();                                        // 0x00656730

    virtual bool IsDone(LiveAdvertisedGame* game);
    virtual bool Add(LiveAdvertisedGame* game);
    virtual bool Contains(LiveAdvertisedGame* game);
    virtual bool Remove(LiveAdvertisedGame* game);
    virtual unsigned GetSize();
    virtual bool IsFinished();
    virtual void Update();
    virtual void Start();
    virtual void Stop();
    virtual void Clear();
    // The message that is sent to the host. The game has its own.
    virtual MessengerMessage* CreateProbe();
    virtual void DeleteProbe(MessengerMessage* message);
    virtual CMessageBasedQosProber* Find(LiveAdvertisedGame* game);
    virtual bool IsProbing();

    // INLINE: 00652e40 ?Get@CMessageBasedQosManager@Netlib@@SAPAV12@XZ
    static CMessageBasedQosManager* Get() { return s_instance; }

protected:
    static CMessageBasedQosManager* s_instance;                        // 0x0153da98

    ObjectPool<CMessageBasedQosProber>  m_pool;                        // +0x0008
    SearchList<CMessageBasedQosProber*> m_probers;                     // +0x36c0
    CMessageBasedQosProber*             m_current;                     // +0x36dc  the one that is asking
    bool                                m_isStarted;                   // +0x36e0
};

// Whether the keys are those of the session with this number.
inline bool HasId(const KeyPart<8>& id, const KeyPair& keys)
{
    if (id.IsUnset())
        return keys.m_id.IsUnset();
    return MemoryCompare(id.m_data, keys.m_id.m_data, sizeof(id.m_data)) == 0;
}
inline KeyPart<8> GetId(const KeyPair& keys) { return keys.m_id; }
// The number of a session, for the log.
inline unsigned __int64 GetNumber(const KeyPart<8>& id) { return *(const unsigned __int64*)id.m_data; }
}
