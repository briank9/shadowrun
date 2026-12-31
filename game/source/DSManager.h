// Dedicated server manager and LIVE server browser entry.
// The class name sr::DSManager comes from the exe; member and helper names are ours.
#pragma once

#include "DSManagerInterface.h"
#include "KeyPair.h"
#include "LiveSearch.h"
#include "Thread.h"

struct LiveLocatorInit
{
    struct ServiceName
    {
        char m_name[32];
    };

    unsigned long  m_titleId;                                          // +0x00
    unsigned long  m_dedicatedServerId;                                // +0x04
    unsigned short m_version;                                          // +0x08
    ServiceName    m_serviceName;                                      // +0x0a
};

struct LiveLocatorSearchResult
{
    unsigned __int64 m_serverId;                                       // +0x00
    unsigned long    m_serverType;                                     // +0x08
    LiveAddress      m_host;                                           // +0x0c
    LiveSessionId    m_sessionId;                                      // +0x30
    LiveSessionKey   m_sessionKey;                                     // +0x38
    unsigned long    m_maxPublicSlots;                                 // +0x48
    unsigned long    m_maxPrivateSlots;                                // +0x4c
    unsigned long    m_filledPublicSlots;                              // +0x50
    unsigned long    m_filledPrivateSlots;                             // +0x54
    unsigned long    m_numProperties;                                  // +0x58
    LiveProperty*    m_properties;                                     // +0x5c
};

namespace sr
{
// A critical section with an atomic recursion depth counter used by DSManager.
struct DSManagerLock
{
    DSManagerLock()
    {
        InitializeCriticalSection(m_section);
        m_depth = 0;
    }
    ~DSManagerLock() { DeleteCriticalSection(m_section); }
    void Enter()
    {
        EnterCriticalSection(m_section);
        InterlockedIncrement(&m_depth);
    }
    void Leave()
    {
        InterlockedDecrement(&m_depth);
        LeaveCriticalSection(m_section);
    }

    int  m_section[6];                                                 // +0x00
    long m_depth;                                                      // +0x18
};

struct DSManagerLockGuard
{
    DSManagerLockGuard(DSManagerLock* lock)
    {
        m_lock = lock;
        lock->Enter();
    }
    ~DSManagerLockGuard() { m_lock->Leave(); }

    DSManagerLock* m_lock;
};

// One dedicated server entry, either advertised by this server or received from LIVE.
struct DedicatedServerInfo
{
    enum { kNumMotdLines = 7, kNumProperties = 12, kMaxMaps = 32 };

    // INLINE: 006f0670 ??0DedicatedServerInfo@sr@@QAE@XZ
    DedicatedServerInfo() throw() {}
    ~DedicatedServerInfo();                                            // 0x006efca0

    // Left out: 0x006f26e0 (DedicatedServerInfo::operator= — exe inlines operator new[] for m_bans/m_bannedTags while calling 0x4010e1 for m_motd, incompatible with shared Array.h).
    DedicatedServerInfo& operator=(const DedicatedServerInfo& other);  // 0x006f26e0

    unsigned             m_localUser;                                  // +0x000
    unsigned             m_serverType;                                 // +0x004
    unsigned __int64     m_serverId;                                   // +0x008
    LiveAddress          m_host;                                       // +0x010
    unsigned             m_maxPublicSlots;                             // +0x034
    unsigned             m_maxPrivateSlots;                            // +0x038
    unsigned             m_filledPublicSlots;                          // +0x03c
    unsigned             m_filledPrivateSlots;                         // +0x040
    Netlib::KeyPair      m_keys;                                       // +0x044
    SharedWString        m_password;                                   // +0x0a4
    SharedWString        m_name;                                       // +0x0a8
    SharedWString        m_mapOrderText;                               // +0x0ac
    unsigned char        m_unknownB0;                                  // +0x0b0
    unsigned char        m_unknownB1;                                  // +0x0b1
    unsigned char        m_serverFlags;                                // +0x0b2
    Array<SharedWString> m_motd;                                       // +0x0b4
    LiveProperty         m_properties[kNumProperties];                 // +0x0c0
    Array<SharedWString> m_bans;                                       // +0x1e0
    Array<SharedWString> m_bannedTags;                                 // +0x1e8
    unsigned             m_mapOrder[kMaxMaps];                         // +0x1f0
    unsigned             m_numMaps;                                    // +0x270
    unsigned             m_currentMap;                                 // +0x274
    unsigned             m_maxPlayers;                                 // +0x278
    unsigned short       m_versionChecksum;                            // +0x27c
};

// INLINE: 006f0a70 ??_EDedicatedServerInfo@sr@@QAEPAXI@Z
// INLINE: 006f1fe0 ??1?$Array@UDedicatedServerInfo@sr@@@@QAE@XZ
// INLINE: 006f2db0 ?Resize@?$Array@UDedicatedServerInfo@sr@@@@QAEXH@Z
// INLINE: 006f2ed0 ?GrowTo@?$Array@UDedicatedServerInfo@sr@@@@QAEXH@Z
// INLINE: 006f3350 ?Append@?$Array@UDedicatedServerInfo@sr@@@@QAEXABUDedicatedServerInfo@sr@@@Z
// INSTANTIATE: template class Array<sr::DedicatedServerInfo>;

class DSManager : public DSManagerInterface
{
public:
    DSManager();                                                       // 0x006f25e0

    virtual void SavePlayers();                                        // 0x006efe00
    virtual void Update();                                             // 0x006f47e0
    // Left out: 0x006f4a50 (IsBanned — exe inlines ~ScriptValues() destructor loop instead of calling 0x446970 from PlaceholderText.h).
    virtual bool IsBanned(const Netlib::UserIdentifier& user);         // 0x006f4a50

    void WriteMapList();                                               // 0x006f0060
    int  Advertise();                                                  // 0x006f04f0
    void ReadServerEntry(const LiveLocatorSearchResult* source, DedicatedServerInfo* target); // 0x006f06d0
    int  WriteDefaultConfig();                                         // 0x006f0ad0
    // Left out: 0x006f0ea0 (LoadConfig — 1-byte diff at 99.9% 3027/3027 from shared header inlining / loop codegen).
    void LoadConfig(const wchar_t* path, const wchar_t* playersPath);  // 0x006f0ea0
    // Left out: 0x006f1a80 (LoadKnownPlayers — exe calls out-of-line 0x4012a8 SharedWString::operator= whereas SharedWString.h inlines it).
    void LoadKnownPlayers(const wchar_t* path);                        // 0x006f1a80
    void LoadFiles();                                                  // 0x006f2010
    // Left out: 0x006f22a0 (StartService — requires #pragma pack(push, 2) on LiveLocatorInit which is disallowed).
    int  StartService();                                               // 0x006f22a0
    int  Shutdown();                                                   // 0x006f3010
    int  RefreshServerList(bool force);                                // 0x006f3150
    // Left out: 0x006f3490 (ReceiveServerEntries — exe inlines operator new[] whereas Array.h calls 0x4010e1).
    int  ReceiveServerEntries();                                       // 0x006f3490
    // Left out: 0x006f38c0 (FinishAdvertising — exe calls out-of-line 0x40114f/0x4012a8 and spec requires noalias/volatile).
    void FinishAdvertising();                                          // 0x006f38c0
    // Left out: 0x006f3be0 (SignInToLive — requires volatile filler, noalias, and _ReadWriteBarrier()).
    void SignInToLive();                                               // 0x006f3be0
    // Left out: 0x006f4280 (OnPlayerJoinedOrLeft — exe inlines ~ScriptValues() destructor loop instead of calling 0x446970).
    void OnPlayerJoinedOrLeft(const Netlib::UserIdentifier* user, bool hasJoined); // 0x006f4280
    // Left out: 0x006f4650 (PrintPlayerVotedOut — ScriptValues / SharedWString inlining and EH layout mismatch).
    void PrintPlayerVotedOut(const SharedWString* name);               // 0x006f4650

    // Outside 0x006f0060-0x006f4a5f.
    int  Unadvertise();                                                // 0x006eea90
    void PollServerListStart();                                        // 0x006eeb20
    void WriteConsoleLine(const wchar_t* format, ...);                 // 0x006eecb0
    void BuildProperties();                                            // 0x006eee10
    void InitServerId(unsigned* localUser, bool isFirstTime);          // 0x006ef190
    void UpdateState5();                                               // 0x006ef5a0
    // Takes all players out of their teams and goes on to the next map, or closes the server.
    void OnMatchEnded();                                               // 0x006ef700
    void UpdateState6();                                               // 0x006ef820
    void UpdateState7();                                               // 0x006efa70

    void SetState(int state)
    {
        m_stateTime = m_now;
        m_state = state;
    }

public:
    DSManagerLock              m_lock;                                 // +0x018
    bool                       m_isServiceStarted;                     // +0x034
    void*                      m_unknown38;                            // +0x038
    int                        m_unknown3C;                            // +0x03c
    bool                       m_hasConsole;                           // +0x040
    void*                      m_consoleOutput;                        // +0x044
    int                        m_unknown48;                            // +0x048
    unsigned                   m_updateCounter;                        // +0x04c
    Array<DedicatedServerInfo> m_servers;                              // +0x050
    void*                      m_serverListHandle;                     // +0x058
    unsigned long              m_serverListBufferSize;                 // +0x05c
    void*                      m_serviceHandle;                        // +0x060
    int                        m_unknown64;                            // +0x064
    DedicatedServerInfo        m_serverInfo;                           // +0x068
    LiveRequest                m_advertiseRequest;                     // +0x2e8
    LiveRequest                m_searchRequest;                        // +0x304
    int                        m_state;                                // +0x320
    int                        m_advertiseState;                       // +0x324
    bool                       m_isAdvertised;                         // +0x328
    bool                       m_canAdvertise;                         // +0x329
    bool                       m_unknown32A;                           // +0x32a
    bool                       m_unknown32B;                           // +0x32b
    bool                       m_isAdvertising;                        // +0x32c
    LiveLocatorSearchResult*   m_searchResults;                        // +0x330
    unsigned long              m_numSearchResults;                     // +0x334
    SharedWString              m_login;                                // +0x338
    double                     m_stateTime;                            // +0x340
    double                     m_now;                                  // +0x348
    double                     m_advertiseTime;                        // +0x350
    double                     m_lastRefreshTime;                      // +0x358
    int                        m_useFixedBandwidth;                    // +0x360
    unsigned                   m_bandwidthCap;                         // +0x364
    bool                       m_unknown368;                           // +0x368
    bool                       m_unknown369;                           // +0x369
    bool                       m_unknown36A;                           // +0x36a
    bool                       m_isStopped;                            // +0x36b
    bool                       m_shouldLogAdvertising;                 // +0x36c
};

extern DSManager* g_dsManager;                                         // 0x01942c08
extern void* g_dsHeap;                                                 // 0x01942e58
extern int   g_dsUnknown1942C10;                                       // 0x01942c10
}
