// STATUS: MATCH
// DOES: [Network] Adaptive bandwidth of the host: from the state of all client conduits it decides whether to grow quickly,
// grow slowly, hold or back off, marks slow conduits as bad, and spreads the resulting rate over the clients.
// NAME: DyconetConnection::UpdateRecoveryState (guess)
// FILLER: a compiled-out log line that only takes the first guard bit of the function's statics
// The classes are those of game/source (DyconetConnection.h, DyconetClient.h, MessagePipe.h, NetMap.h, NetTime.h, NetLog.h), cut down.
// Real size 5021 bytes through the return at 0064c99c. The function table lists 4994.
namespace Netlib
{
void MemorySet(void* block, unsigned char value, unsigned size);       // 0x00636b80

struct LogCategory { char m_pad[0x20c]; int m_level; int GetLevel() const { return m_level; } };
class LogSource
{
public:
    LogSource(int level, const char* category);                        // 0x00633920
    bool IsOn() const { return m_level >= m_category->GetLevel(); }

    int          m_unknown00;
    LogCategory* m_category;
    int          m_level;
};
void Log(LogSource* source, const char* format, ...);                  // 0x006337a0
class Logger
{
public:
    void Lock();                                                       // 0x006332a0
    void Unlock();                                                     // 0x006332b0
    static Logger* Get();                                              // 0x00633280
};
// The pointer is volatile: another thread can set it first, so it is read again under the lock.
#define NETLIB_LOG(level, category, arguments)                         \
    {                                                                  \
        static Netlib::LogSource* volatile s_source;                   \
        Netlib::LogSource* source = s_source;                          \
        if (!source)                                                   \
        {                                                              \
            Netlib::Logger::Get()->Lock();                             \
            source = s_source;                                         \
            if (!source)                                               \
            {                                                          \
                static Netlib::LogSource s_theSource(level, category); \
                source = &s_theSource;                                 \
                s_source = source;                                     \
            }                                                          \
            Netlib::Logger::Get()->Unlock();                           \
        }                                                              \
        if (source->IsOn())                                            \
            Netlib::Log arguments;                                     \
    }

template <class T, class Storage, int kNumBits> class bintOf
{
public:
    static Storage GetUnset() { return (Storage)1 << (sizeof(Storage) * 8 - 1); }
    bintOf& operator=(const bintOf& other) { m_value = other.m_value; return *this; }
    T GetValue() const { return (T)m_value; }
    bool IsUnset() const { return m_value == GetUnset(); }

    Storage m_value;
};
typedef bintOf<unsigned __int64, unsigned __int64, 32> PacketTime;
class NetDuration
{
public:
    NetDuration() {}
    unsigned long GetMilliseconds() const { return (unsigned long)m_value; }

    unsigned __int64 m_value;
};
class NetTime : public bintOf<unsigned __int64, unsigned __int64, 63>
{
public:
    NetTime& operator=(const NetTime& other) { m_value = other.m_value; return *this; }
    bool IsUnset() const;                                              // 0x0042a820
};
inline NetDuration operator-(const NetTime& a, const NetTime& b)
{
    NetDuration d;
    d.m_value = (a.m_value - b.m_value) & 0xffffffff;
    return d;
}

inline const unsigned& Min(const unsigned& a, const unsigned& b) { return a < b ? a : b; }
inline const unsigned& Max(const unsigned& a, const unsigned& b) { return a > b ? a : b; }

class Moniker
{
public:
    virtual void BuildText();
    const char* GetText();                                             // 0x004d3430

    char m_text[64];                                                   // +0x04
};
class DyconetConnectionIndex : public Moniker, public bintOf<unsigned long, unsigned long, 5> {};

template<class Key, class Value> class Map
{
public:
    struct Element
    {
        Key      m_key;
        Value    m_value;
        Element* m_next;
        Element* m_previous;
    };
    class Iterator
    {
    public:
        Iterator(Element* element) : m_element(element) {}
        Value& GetValue() const { return m_element->m_value; }
        bool operator!=(const Iterator& other) const { return m_element != other.m_element; }
        void MoveNext() { m_element = m_element->m_next; }

        Element* m_element;
    };
    unsigned GetSize() const { return m_size; }
    Iterator Begin() { return Iterator(m_first.m_next); }
    Iterator End() { return Iterator(&m_last); }

    Element m_first;
    Element m_last;
    int     m_size;
};

unsigned GetMaxPacketSize();                                           // 0x006632f0
unsigned GetDefaultPacketSize();                                       // 0x00663970

class Conduit : public Moniker
{
public:
    enum { kConnected = 2 };
    enum { kUncontrolled = 0, kSlow = 1, kBandwidthFixed = 4 };

    int IsConnected() const { return m_state == kConnected; }
    void SetUnknown01DC(int value) { m_unknown01DC = value; }
    unsigned GetBandwidth() const { return m_bandwidth; }
    unsigned GetTargetBandwidth() const { return m_targetBandwidth; }
    static unsigned GetMaxBandwidth() { return GetMaxPacketSize() * 240; }
    static unsigned GetMinBandwidth() { return GetDefaultPacketSize() * 16; }
    unsigned GetThroughput() const { return m_throughput; }
    int GetNumStrikes() const { return m_numStrikes; }
    void AddStrike() { ++m_numStrikes; }
    void RemoveStrikes(int number)
    {
        m_numStrikes -= number;
        if (m_numStrikes < 0)
            m_numStrikes = 0;
    }
    void SetBad() { m_isBad = true; }
    bool IsBad() const { return m_isBad; }
    void StopBandwidthControl();                                       // 0x0066bf70
    void StartBandwidthControl(unsigned bandwidth, bool unknown);      // 0x0066bfc0
    void SetTargetBandwidth(unsigned bandwidth, unsigned step);        // 0x0066c030

    int      m_numStrikes;                                             // +0x044
    bool     m_isBad;                                                  // +0x048
    char     m_pad04C[0x170 - 0x4c];
    int      m_state;                                                  // +0x170
    char     m_pad174[0x1dc - 0x174];
    int      m_unknown01DC;                                            // +0x1dc
    int      m_bandwidthState;                                         // +0x1e0
    char     m_pad1E4[0x378 - 0x1e4];
    unsigned m_throughput;                                             // +0x378
    char     m_pad37C[0x518 - 0x37c];
    unsigned m_bandwidth;                                              // +0x518
    char     m_pad51C[0x538 - 0x51c];
    unsigned m_targetBandwidth;                                        // +0x538
};
class MessagePipe
{
public:
    Conduit* GetConduit() const { return m_conduit; }

    char     m_pad0000[0x8078];
    Conduit* m_conduit;                                                // +0x8078
};
class DyconetClient
{
public:
    bool IsLocal() const { return m_isLocal; }
    bool IsConnected() const { return m_conduit->IsConnected() != 0; }
    MessagePipe* GetPipe() const { return m_pipe; }
    Conduit* GetConduit() const { return m_conduit; }
    const DyconetConnectionIndex* GetVoiceDestinations() const { return m_voiceDestinations; }

    char                   m_pad000[0x98];
    DyconetConnectionIndex m_index;                                    // +0x098
    char                   m_pad0E0[0x1b0 - 0xe0];
    bool                   m_isLocal;                                  // +0x1b0
    bool                   m_isAuthority;                              // +0x1b1
    char                   m_pad1B2[0x1e0 - 0x1b2];
    PacketTime             m_bandwidth;                                // +0x1e0
    char                   m_pad1E8[0x204 - 0x1e8];
    DyconetConnectionIndex m_voiceDestinations[32];                    // +0x204
    Conduit*               m_conduit;                                  // +0xb04
    MessagePipe*           m_pipe;                                     // +0xb08
};
struct NetworkTrunkPortAddress { char m_pad[0xb8]; };
class DyconetHiveState
{
public:
    typedef Map<NetworkTrunkPortAddress, DyconetClient*> ClientMap;
    ClientMap& GetClients() { return m_clients; }
    bool HasClient(const DyconetConnectionIndex& index) const;         // 0x0065a700
    DyconetClient* FindClient(const DyconetConnectionIndex& index) const; // 0x0065a760

    char      m_pad000[0xd0];
    ClientMap m_clients;                                               // +0x0d0
};
class DyconetHive
{
public:
    DyconetHiveState* GetState() const { return m_state; }

    int               m_unknown00[2];
    DyconetHiveState* m_state;                                         // +0x08
};

struct RecoveryState
{
    enum Value { kRecovery, kRapidGrowth, kSlowAdjustment, kTargetReached, kFixed, kStopped, kOnlyToAuthority, kNone = 7 };
    RecoveryState(Value value) : m_value(value) {}
    bool operator!=(const RecoveryState& other) const { return m_value != other.m_value; }
    bool operator==(const RecoveryState& other) const { return m_value == other.m_value; }

    Value m_value;
};
struct RecoveryReason
{
    enum Value { kRecovered, kTargetReached, kBandwidthExceeded, kRapidGrowthLimitReached, kNewTargetSet, kNone };
    RecoveryReason(Value value) : m_value(value) {}

    Value m_value;
};
struct String { const char* GetText() const { return m_text; } int m_unknown00; const char* m_text; };

class DyconetConnection
{
public:
    enum { kMaxClients = 32 };

    virtual void Vf00(); virtual void Vf01(); virtual void Vf02(); virtual void Vf03();
    virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual bool CanRecover();

    const char* GetName() const { return m_name.GetText(); }
    bool IsTestingBandwidth() const { return m_isTestingBandwidth; }
    void SetRecoveryState(RecoveryState state, RecoveryReason reason); // 0x00642190
    void UpdateRecoveryState();

    char           m_pad008[0x6f4 - 8];
    String         m_name;                                             // +0x6f4
    char           m_pad6FC[0x710 - 0x6fc];
    NetTime        m_now;                                              // +0x710
    char           m_pad718[0xaf8 - 0x718];
    bool           m_isAuthority;                                      // +0xaf8
    char           m_padAF9[0xca8 - 0xaf9];
    DyconetClient* m_authority;                                        // +0xca8
    char           m_padCAC[0xe28 - 0xcac];
    DyconetHive*   m_hive;                                             // +0xe28
    char           m_padE2C[0xe7c - 0xe2c];
    int            m_bandwidthMode;                                    // +0xe7c
    RecoveryState  m_recoveryState;                                    // +0xe80
    int            m_unknownE84;                                       // +0xe84
    char           m_padE88[0xe98 - 0xe88];
    unsigned       m_targetBandwidth;                                  // +0xe98
    unsigned       m_numRecoveries;                                    // +0xe9c
    unsigned       m_currentBandwidth;                                 // +0xea0
    unsigned       m_knownBad;                                         // +0xea4
    unsigned       m_knownGood;                                        // +0xea8
    bool           m_isGood;                                           // +0xeac
    NetTime        m_goodTime;                                         // +0xeb0
    bool           m_isCongested;                                      // +0xeb8
    NetTime        m_congestedTime;                                    // +0xec0
    NetTime        m_lastReduction;                                    // +0xec8
    NetTime        m_updateTime;                                       // +0xed0
    char           m_padED8[0xef0 - 0xed8];
    bool           m_isTestingBandwidth;                               // +0xef0
};

// FUNCTION: 0064b600 ?UpdateRecoveryState@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::UpdateRecoveryState()
{
    if (!IsTestingBandwidth())
    {
        if (false) // FILLER: a log line that is compiled out takes the first guard bit, the exe starts with the second
            NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s", GetName()))
        if (m_bandwidthMode && CanRecover())
        {
            if (m_recoveryState != RecoveryState::kFixed && !m_isAuthority && m_recoveryState != RecoveryState::kOnlyToAuthority)
                SetRecoveryState(RecoveryState::kOnlyToAuthority, RecoveryReason::kNewTargetSet);
        }
        else if (m_recoveryState != RecoveryState::kStopped)
            SetRecoveryState(RecoveryState::kStopped, RecoveryReason::kNewTargetSet);
    }
    DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
    if (m_recoveryState == RecoveryState::kStopped)
    {
        for (DyconetHiveState::ClientMap::Iterator element = clients.Begin(); element != clients.End(); element.MoveNext())
        {
            if (!element.GetValue()->IsLocal())
            {
                Conduit* conduit = element.GetValue()->GetPipe()->GetConduit();
                conduit->SetUnknown01DC(m_unknownE84);
                if (conduit->m_bandwidthState != 0)
                    conduit->StopBandwidthControl();
            }
        }
        return;
    }
    if (m_recoveryState == RecoveryState::kFixed)
    {
        unsigned bandwidth = m_targetBandwidth;
        if (clients.GetSize() > 1)
            bandwidth /= clients.GetSize() - 1;
        if (bandwidth > Conduit::GetMaxBandwidth())
            bandwidth = Conduit::GetMaxBandwidth();
        for (DyconetHiveState::ClientMap::Iterator element = clients.Begin(); element != clients.End(); element.MoveNext())
        {
            if (!element.GetValue()->IsLocal())
            {
                Conduit* conduit = element.GetValue()->GetPipe()->GetConduit();
                conduit->SetUnknown01DC(m_unknownE84);
                if (conduit->m_bandwidthState != Conduit::kBandwidthFixed || conduit->GetBandwidth() != bandwidth)
                    conduit->StartBandwidthControl(bandwidth, true);
            }
        }
        return;
    }
    if (m_recoveryState == RecoveryState::kOnlyToAuthority)
    {
        unsigned source = 64000;
        if (m_authority->m_bandwidth.m_value != 0x8000000000000000ull)
            source = (unsigned)m_authority->m_bandwidth.m_value;
        unsigned bandwidth = unsigned(float(source) * 0.85f);
        if (clients.GetSize() > 1)
            bandwidth /= clients.GetSize() - 1;
        if (bandwidth > Conduit::GetMaxBandwidth())
            bandwidth = Conduit::GetMaxBandwidth();
        for (DyconetHiveState::ClientMap::Iterator element = clients.Begin(); element != clients.End(); element.MoveNext())
        {
            DyconetClient* client = element.GetValue();
            if (!client->IsLocal())
            {
                Conduit* conduit = client->GetPipe()->GetConduit();
                conduit->SetUnknown01DC(m_unknownE84);
                if (client->m_isAuthority)
                {
                    if (conduit->m_bandwidthState != Conduit::kBandwidthFixed || conduit->GetBandwidth() != bandwidth)
                        conduit->StartBandwidthControl(bandwidth, false);
                }
                else if (conduit->m_bandwidthState != 0)
                    conduit->StopBandwidthControl();
            }
        }
        return;
    }

    bool isGood = true;
    bool isCongested = false;
    unsigned total = 0;
    float threshold = m_recoveryState == RecoveryState::kRapidGrowth ? 0.8f : 0.95f;
    unsigned count = 0, slow = 0, fast = 0, bad = 0;
    DyconetHiveState::ClientMap::Iterator element = clients.Begin();
    for (; element != clients.End(); element.MoveNext())
    {
        if (element.GetValue()->IsLocal())
            continue;
        Conduit* conduit = element.GetValue()->GetPipe()->GetConduit();
        if (!conduit->IsConnected())
            continue;
        if (conduit->m_bandwidthState != 0)
        {
            if (conduit->IsBad())
            {
                total += conduit->GetTargetBandwidth();
                ++bad;
            }
            else
            {
                total += conduit->GetThroughput();
                if (conduit->GetBandwidth() >= conduit->GetTargetBandwidth() * 0.95f)
                    ++fast;
                if (conduit->GetBandwidth() < conduit->GetTargetBandwidth())
                    isGood = false;
                if (conduit->m_bandwidthState == Conduit::kSlow)
                    ++slow;
            }
        }
        ++count;
    }
    if (total < m_currentBandwidth * threshold)
        isGood = false;
    if (slow > count / 2)
    {
        isCongested = true;
        isGood = false;
    }
    if (m_isGood != isGood)
    {
        m_isGood = isGood;
        m_goodTime = m_now;
    }
    if (m_isCongested != isCongested)
    {
        m_isCongested = isCongested;
        m_congestedTime = m_now;
    }
    if (fast > count / 2 && (m_recoveryState == RecoveryState::kTargetReached || m_recoveryState == RecoveryState::kSlowAdjustment
        || m_recoveryState == RecoveryState::kRapidGrowth || m_recoveryState == RecoveryState::kRecovery))
    {
        for (element = clients.Begin(); element != clients.End(); element.MoveNext())
        {
            if (!element.GetValue()->IsLocal())
            {
                Conduit* conduit = element.GetValue()->GetConduit();
                if (conduit->IsConnected() && !conduit->IsBad() && conduit->m_bandwidthState != 0)
                {
                    if (float(conduit->GetBandwidth()) < float(conduit->GetTargetBandwidth()) * 0.8f || conduit->m_bandwidthState == Conduit::kSlow)
                    {
                        conduit->AddStrike();
                        NETLIB_LOG(1, "conduit:status", (source, "%s: marking bad connection : %d", conduit->GetText(), conduit->GetNumStrikes()))
                        if (conduit->GetNumStrikes() >= 60)
                        {
                            NETLIB_LOG(2, "conduit:status", (source, "%s: conduit Set to bad connection", conduit->GetText()))
                            ++bad;
                            conduit->SetBad();
                        }
                    }
                    else if (conduit->GetNumStrikes() > 0)
                    {
                        conduit->RemoveStrikes(10);
                        NETLIB_LOG(1, "conduit:status", (source, "%s: conduit recovering bad connection : %d", conduit->GetText(), conduit->GetNumStrikes()))
                    }
                }
            }
        }
    }
    unsigned regular = count - bad;
    if (m_recoveryState == RecoveryState::kTargetReached && m_isCongested)
        SetRecoveryState(RecoveryState::kRecovery, RecoveryReason::kBandwidthExceeded);
    if (m_recoveryState == RecoveryState::kRapidGrowth)
    {
        if (m_isCongested)
            SetRecoveryState(RecoveryState::kRecovery, RecoveryReason::kBandwidthExceeded);
        if (m_isGood && (m_now - m_goodTime).GetMilliseconds() >= 3000)
        {
            if (m_knownGood < total)
            {
                m_knownGood = total;
                NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s: new known good throughput %dkbps", GetName(), m_knownGood / 1000))
            }
            unsigned limit = m_targetBandwidth;
            if (IsTestingBandwidth() && m_knownBad > 0)
            {
                unsigned cap = unsigned(float(m_knownBad) * 0.8f);
                if (limit > cap)
                    limit = cap;
            }
            if (m_currentBandwidth >= limit)
            {
                if (m_currentBandwidth >= m_targetBandwidth)
                    SetRecoveryState(RecoveryState::kSlowAdjustment, RecoveryReason::kRapidGrowthLimitReached);
            }
            else
            {
                unsigned step = unsigned(float(m_targetBandwidth) * 0.2f);
                unsigned next = m_currentBandwidth + step;
                if (next > limit)
                    next = limit;
                m_goodTime = m_now;
                if (next != m_currentBandwidth)
                {
                    m_currentBandwidth = next;
                    NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s: rapid growth - new current bandwidth %fkbps (grow step = %d, growth limt=%d)",
                        GetName(), float(m_currentBandwidth) / 1000.0, step, limit))
                }
            }
        }
    }
    if (m_recoveryState == RecoveryState::kSlowAdjustment)
    {
        if (m_isCongested)
        {
            if (m_knownBad == 0 || m_knownBad > m_currentBandwidth)
            {
                m_knownBad = m_currentBandwidth;
                NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s: new known bad throughput %dkbps", GetName(), m_knownBad / 1000))
            }
            SetRecoveryState(RecoveryState::kRecovery, RecoveryReason::kBandwidthExceeded);
        }
        else if (m_isGood && (m_now - m_goodTime).GetMilliseconds() >= 5000)
        {
            if (m_knownGood < total)
            {
                m_knownGood = total;
                NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s: new known good throughput %dkbps", GetName(), m_knownGood / 1000))
            }
            unsigned limit = m_targetBandwidth;
            if (IsTestingBandwidth() && m_knownBad > 0)
            {
                unsigned cap = unsigned(float(m_knownBad) * 0.85f);
                if (limit > cap)
                    limit = cap;
            }
            unsigned maxBandwidth = Conduit::GetMaxBandwidth() * regular + bad * 50000;
            if (limit > maxBandwidth)
                limit = maxBandwidth;
            if (m_currentBandwidth >= m_targetBandwidth)
                SetRecoveryState(RecoveryState::kTargetReached, RecoveryReason::kTargetReached);
            else if (m_currentBandwidth < limit)
            {
                unsigned next = unsigned(float(m_currentBandwidth) * 1.05f);
                m_goodTime = m_now;
                if (next > limit)
                    next = limit;
                if (next != m_currentBandwidth)
                {
                    m_currentBandwidth = next;
                    NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s: slow adjustement - new current bandwidth %fkbps (growth limit = %d)",
                        GetName(), float(m_currentBandwidth) / 1000.0, limit))
                }
            }
        }
    }
    if (m_recoveryState == RecoveryState::kRecovery)
    {
        if (m_isCongested && (m_lastReduction.IsUnset() || (m_now - m_lastReduction).GetMilliseconds() >= 5000))
        {
            unsigned next = unsigned(float(m_currentBandwidth) * 0.9f);
            if (next < 64000)
                next = 64000;
            m_lastReduction = m_now;
            if (next != m_currentBandwidth)
            {
                m_currentBandwidth = next;
                NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s: recovery - new current bandwidth %fkbps", GetName(), float(m_currentBandwidth) / 1000.0))
            }
        }
        if (m_isGood && (m_now - m_goodTime).GetMilliseconds() >= 3000)
            SetRecoveryState(RecoveryState::kSlowAdjustment, RecoveryReason::kRecovered);
    }

    unsigned rate = m_currentBandwidth;
    unsigned step;
    if (m_recoveryState == RecoveryState::kFixed)
        step = unsigned(float(m_currentBandwidth) * 0.2f);
    else if (m_recoveryState == RecoveryState::kRapidGrowth)
        step = unsigned(float(m_targetBandwidth) * 0.2f);
    else
        step = unsigned(float(m_targetBandwidth) * 0.05f);
    unsigned reserve = 0;
    unsigned extra = 0;
    bool selected[kMaxClients];
    MemorySet(selected, 0, sizeof(selected));
    if (count > 0)
    {
        if (m_isAuthority)
        {
            extra = 5500;
            const DyconetConnectionIndex* destinations = m_authority->GetVoiceDestinations();
            for (int i = 0; i < kMaxClients; ++i)
            {
                if (!destinations[i].IsUnset() && m_hive->GetState()->HasClient(destinations[i]))
                {
                    DyconetClient* client = m_hive->GetState()->FindClient(destinations[i]);
                    if (client && !client->IsLocal())
                    {
                        int index = destinations[i].GetValue();
                        if (client->IsConnected() && !selected[index])
                        {
                            selected[index] = true;
                            reserve += extra;
                        }
                    }
                }
            }
        }
        rate = (reserve < m_currentBandwidth ? m_currentBandwidth - reserve : 0) / count;
        step /= count;
    }
    rate = Min(rate, Conduit::GetMaxBandwidth());
    rate = Max(rate, Conduit::GetMinBandwidth());
    unsigned limited = rate;
    if (rate > 50000 && regular != 0)
    {
        limited = 50000;
        rate += unsigned(double(float((rate - limited) * bad)) / float(regular));
    }
    for (element = clients.Begin(); element != clients.End(); element.MoveNext())
    {
        DyconetClient* client = element.GetValue();
        if (client->IsLocal())
            continue;
        Conduit* conduit = client->GetPipe()->GetConduit();
        if (!client->IsConnected())
            continue;
        unsigned bandwidth = rate;
        if (selected[client->m_index.GetValue()])
        {
            unsigned boosted = rate + extra;
            bandwidth = Min(boosted, Conduit::GetMaxBandwidth());
        }
        if (conduit->IsBad())
        {
            if (conduit->m_bandwidthState != Conduit::kBandwidthFixed || conduit->GetTargetBandwidth() != bandwidth)
                conduit->StartBandwidthControl(limited, true);
        }
        else if (conduit->m_bandwidthState == Conduit::kBandwidthFixed || conduit->m_bandwidthState == 0 || conduit->GetTargetBandwidth() != bandwidth)
            conduit->SetTargetBandwidth(bandwidth, step);
    }
}
}
