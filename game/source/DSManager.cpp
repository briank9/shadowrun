// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// Dedicated server configuration, LIVE server locator advertising/browsing, and console management.

#include "DSManager.h"

#include <string.h>
#include "GameConnection.h"
#include "HudRenderer.h"
#include "NetLock.h"
#include "GameTypeMapReference.h"
#include "ShellData.h"
#include "SrApplication.h"

extern "C"
{
__declspec(dllimport) long  __stdcall SHGetFolderPathW(void* hwnd, int csidl, void* token, unsigned long flags, wchar_t* path);
__declspec(dllimport) int   __stdcall CreateDirectoryW(const wchar_t* path, void* security);
__declspec(dllimport) int   __stdcall WritePrivateProfileStringW(const wchar_t* section, const wchar_t* key, const wchar_t* value,
                                                                 const wchar_t* file);
__declspec(dllimport) int   __stdcall FreeConsole();
__declspec(dllimport) void* __stdcall GetCurrentProcess();
__declspec(dllimport) int   __stdcall TerminateProcess(void* process, unsigned exitCode);

unsigned long __stdcall XGetOverlappedExtendedError(LiveRequest* request) throw();                                   // 1082
int           __stdcall XLocatorServerAdvertise(unsigned user, unsigned serverType, unsigned sessionIdLo, unsigned sessionIdHi,
                                                LiveSessionKey key, unsigned maxPublic, unsigned maxPrivate, unsigned filledPublic,
                                                unsigned filledPrivate, unsigned numProperties, LiveProperty* properties,
                                                LiveRequest* request);                                               // 5230
int           __stdcall XLocatorCreateServerEnumerator(unsigned user, unsigned maxResults, unsigned numProperties,
                                                       const unsigned* propertyIds, unsigned numFilters, void* filters,
                                                       unsigned numSorters, void* sorters, unsigned long* bufferSize,
                                                       void** handle);                                               // 5234
int           __stdcall XLocatorServiceUnInitialize(void* handle);                                                   // 5237
}

__int64 ReadCounter();                                                 // 0x00671b90
double  GetCounterSeconds(const __int64* counter);                     // 0x00671bd0
int     FormatWideString(wchar_t* buffer, const wchar_t* format, ...); // 0x006eec20

inline double GetNowSeconds()
{
    __int64 counter = ReadCounter();
    return GetCounterSeconds(&counter);
}

namespace sr
{
void* g_dsHeap;                                                        // 0x01942e58
int   g_dsUnknown1942C10;                                              // 0x01942c10

// Dedicated server: writes the names of all maps and match types into MapList.ini and the map count into DedicatedServer.ini.
// FUNCTION: 006f0060 ?WriteMapList@DSManager@sr@@QAEXXZ
void DSManager::WriteMapList()
{
    if (!g_isDedicatedServer)
        return;

    wchar_t folder[260];
    SHGetFolderPathW(0, 0x801a, 0, 0, folder);
    SharedWString configPath(folder);
    configPath = configPath + L"\\Microsoft\\Shadowrun";
    CreateDirectoryW(configPath.GetText(), 0);
    configPath = configPath + L"\\DedicatedServer.ini";
    const wchar_t* configFile = configPath.GetText();

    SharedWString mapsPath(folder);
    mapsPath = mapsPath + L"\\Microsoft\\Shadowrun";
    CreateDirectoryW(mapsPath.GetText(), 0);
    mapsPath = mapsPath + L"\\MapList.ini";

    const wchar_t* mapsFile = mapsPath.GetText();
    ShellData* shellData = (ShellData*)g_application->GetShellData();
    int count = shellData->m_matchMaps.GetSize();
    wchar_t key[256];
    FormatWideString(key, L"%d", count);
    WritePrivateProfileStringW(L"MAPLIST", L"Count", key, mapsFile);
    WritePrivateProfileStringW(L"MAPLIST", L"Count", key, configFile);
    for (int i = 0; i < count; ++i)
    {
        FormatWideString(key, L"%d", i);
        Adept::GameTypeMapReference* entry = shellData->GetMatchReference(i);
        SharedWString mapName(entry->GetTitle().GetText());
        WritePrivateProfileStringW(L"MAPLIST", key, mapName.GetText(), mapsFile);
        SharedWString gameType(entry->GetModeTitle().GetText());
        WritePrivateProfileStringW(L"GAMETYPES", key, gameType.GetText(), mapsFile);
    }
}

// Advertises or refreshes this dedicated server in the LIVE server list.
// FUNCTION: 006f04f0 ?Advertise@DSManager@sr@@QAEHXZ
int DSManager::Advertise()
{
    if (g_isDedicatedServer)
    {
        if (!m_canAdvertise)
        {
            m_advertiseTime = m_now;
            m_advertiseState = 10;
        }
        else
        {
            DSManagerLockGuard lock(&m_lock);
            m_canAdvertise = false;
            memset(&m_advertiseRequest, 0, sizeof(m_advertiseRequest));
            BuildProperties();
            if (!m_unknown36A)
                InitServerId(&m_serverInfo.m_localUser, !m_isAdvertised);
            m_unknown36A = false;
            m_isAdvertising = true;
            int result = XLocatorServerAdvertise(m_serverInfo.m_localUser, m_serverInfo.m_serverType,
                *(const unsigned*)&m_serverInfo.m_keys.m_id.m_data[0],
                *(const unsigned*)&m_serverInfo.m_keys.m_id.m_data[4],
                *(const LiveSessionKey*)m_serverInfo.m_keys.m_key.m_data,
                m_serverInfo.m_maxPublicSlots, m_serverInfo.m_maxPrivateSlots,
                m_serverInfo.m_filledPublicSlots, m_serverInfo.m_filledPrivateSlots,
                DedicatedServerInfo::kNumProperties, m_serverInfo.m_properties, &m_advertiseRequest);
            m_advertiseTime = m_now;
            m_advertiseState = 10;
            if (result != 0)
                XGetOverlappedExtendedError(&m_advertiseRequest);
            return result;
        }
    }
    return 0;
}

// Parses one dedicated server entry from a LIVE locator search result into DedicatedServerInfo.
// FUNCTION: 006f06d0 ?ReadServerEntry@DSManager@sr@@QAEXPBULiveLocatorSearchResult@@PAUDedicatedServerInfo@2@@Z
void DSManager::ReadServerEntry(const LiveLocatorSearchResult* source, DedicatedServerInfo* target)
{
    DSManagerLockGuard lock(&m_lock);
    target->m_keys.Set(source->m_sessionId, source->m_sessionKey);
    target->m_host = source->m_host;
    target->m_serverType = source->m_serverType;
    target->m_filledPrivateSlots = source->m_filledPrivateSlots;
    target->m_filledPublicSlots = source->m_filledPublicSlots;
    target->m_maxPrivateSlots = source->m_maxPrivateSlots;
    target->m_maxPublicSlots = source->m_maxPublicSlots;
    target->m_serverId = source->m_serverId;
    target->m_motd.Resize(DedicatedServerInfo::kNumMotdLines);
    target->m_versionChecksum = 0;

    LiveProperty* properties = source->m_properties;
    for (unsigned i = 0; i < source->m_numProperties; ++i)
    {
        LiveProperty* prop = &properties[i];
        switch (prop->m_id)
        {
        case 0x10008207:
        {
            const unsigned char* bytes = (const unsigned char*)&prop->m_value.m_number;
            target->m_unknownB0 = bytes[2];
            target->m_unknownB1 = bytes[3];
            target->m_serverFlags = bytes[0];
            break;
        }
        case 0x10008208:
            target->m_versionChecksum = (unsigned short)prop->m_value.m_number;
            break;
        case 0x40008225:
            target->m_name = prop->m_value.m_text.m_text;
            break;
        case 0x40008226:
            target->m_password = prop->m_value.m_text.m_text;
            break;
        case 0x40008227:
        {
            target->m_mapOrderText = prop->m_value.m_text.m_text;
            const wchar_t* text = target->m_mapOrderText.GetText();
            target->m_currentMap = *text++ - 1;
            target->m_numMaps = *text;
            for (unsigned j = 0; j < target->m_numMaps; ++j)
                target->m_mapOrder[j] = *++text - 1;
            break;
        }
        default:
            if (prop->m_id >= 0x40008228 && prop->m_id <= 0x4000822e)
                target->m_motd[prop->m_id - 0x40008228] = prop->m_value.m_text.m_text;
            break;
        }
    }
}

// Writes DedicatedServer.ini with default dedicated server settings and updates MapList.ini.
// FUNCTION: 006f0ad0 ?WriteDefaultConfig@DSManager@sr@@QAEHXZ
int DSManager::WriteDefaultConfig()
{
    if (!g_isDedicatedServer)
        return 0;

    wchar_t folder[260];
    SHGetFolderPathW(0, 0x801a, 0, 0, folder);
    SharedWString configPath(folder);
    configPath = configPath + L"\\Microsoft\\Shadowrun";
    CreateDirectoryW(configPath.GetText(), 0);
    configPath = configPath + L"\\DedicatedServer.ini";
    const wchar_t* configFile = configPath.GetText();

    SharedWString mapsPath(folder);
    mapsPath = mapsPath + L"\\Microsoft\\Shadowrun";
    CreateDirectoryW(mapsPath.GetText(), 0);
    mapsPath = mapsPath + L"\\MapList.ini";

    WritePrivateProfileStringW(L"Config", L"MaxPlayers", L"16", configFile);
    WritePrivateProfileStringW(L"Config", L"Password", L"BOHICA", configFile);
    WritePrivateProfileStringW(L"Config", L"Name", L"Shadowrun Dedicated Server", configFile);
    WritePrivateProfileStringW(L"Config", L"GoldOnly", L"1", configFile);
    wchar_t flags[256];
    FormatWideString(flags, L"%d", 28);
    WritePrivateProfileStringW(L"Config", L"ServerFlags", flags, configFile);
    WritePrivateProfileStringW(L"MOTD", L"Count", L"2", configFile);
    WritePrivateProfileStringW(L"MOTD", L"0", L"Welcome to our server.", configFile);
    int result = WritePrivateProfileStringW(L"MOTD", L"1", L"Well, not really, because you suck.", configFile);
    WriteMapList();
    return result;
}

// Loads dedicated server configuration and known players from command-line files or the default AppData files.
// FUNCTION: 006f2010 ?LoadFiles@DSManager@sr@@QAEXXZ
void DSManager::LoadFiles()
{
    srApplication* app = GetApplication();
    if (g_isDedicatedServer)
        SetState(1);
    else
        SetState(0);

    switch (app->m_unknown124)
    {
    case 1:
        LoadConfig(app->m_unknown120.GetText(), app->m_unknown120.GetText());
        TerminateProcess(GetCurrentProcess(), 0);
        break;
    case 2:
        LoadConfig(app->m_unknown120.GetText(), app->m_unknown120.GetText());
        break;
    case 3:
        LoadKnownPlayers(app->m_unknown120.GetText());
        TerminateProcess(GetCurrentProcess(), 0);
        break;
    default:
    {
        wchar_t folder[260];
        SHGetFolderPathW(0, 0x801a, 0, 0, folder);
        SharedWString configPath(folder);
        configPath = configPath + L"\\Microsoft\\Shadowrun";
        SharedWString playersPath(configPath);
        configPath = configPath + L"\\DedicatedServer.ini";
        playersPath = playersPath + L"\\Players.ini";
        LoadConfig(configPath.GetText(), playersPath.GetText());
        break;
    }
    }
    LoadKnownPlayers(0);
}

// Initializes the dedicated server manager with its default values.
// FUNCTION: 006f25e0 ??0DSManager@sr@@QAE@XZ
DSManager::DSManager() : m_unknown368(true)
{
    m_unknown38 = 0;
    m_searchResults = 0;
    m_hasConsole = false;
    m_isAdvertised = false;
    m_state = 0;
    m_isAdvertising = false;
    m_unknown369 = false;
    m_unknown36A = false;
    m_isStopped = false;
    m_shouldLogAdvertising = false;
    m_stateTime = 0.0;
    m_now = 0.0;
    m_advertiseTime = 0.0;
    m_lastRefreshTime = 0.0;
    m_advertiseState = 8;
}

// Stops the LIVE dedicated server service, unadvertises the server if needed, and closes the console.
// FUNCTION: 006f3010 ?Shutdown@DSManager@sr@@QAEHXZ
int DSManager::Shutdown()
{
    DSManagerLockGuard lock(&m_lock);
    if (m_searchResults)
    {
        Mem_FreeOrRelease(m_searchResults, g_dsHeap);
        m_searchResults = 0;
    }
    if (m_unknown38)
    {
        Mem_FreeOrRelease(m_unknown38, g_dsHeap);
        m_unknown38 = 0;
    }
    if (!g_isDedicatedServer)
        return 1;
    if (m_canAdvertise)
        Unadvertise();
    int result = 0;
    if (m_isServiceStarted)
    {
        result = XLocatorServiceUnInitialize(m_serviceHandle);
        m_isServiceStarted = false;
    }
    m_servers.Resize(0);
    FreeConsole();
    return result;
}

// Requests a new dedicated server list from LIVE, at most every 30 seconds unless forced.
// FUNCTION: 006f3150 ?RefreshServerList@DSManager@sr@@QAEH_N@Z
int DSManager::RefreshServerList(bool force)
{
    if (force)
        m_lastRefreshTime = -30.0;
    if (m_now - m_lastRefreshTime < 30.0)
        return 0;
    DSManagerLockGuard lock(&m_lock);
    if (force)
        m_servers.Resize(0);
    if (m_state == 3 || m_state == 4)
        return 0;
    m_stateTime = m_now;
    unsigned propertyIds[12];
    propertyIds[0] = 0x10008207;
    propertyIds[1] = 0x40008225;
    propertyIds[2] = 0x40008226;
    propertyIds[3] = 0x40008227;
    propertyIds[4] = 0x40008228;
    propertyIds[5] = 0x40008229;
    propertyIds[6] = 0x4000822a;
    propertyIds[7] = 0x4000822b;
    propertyIds[8] = 0x4000822c;
    propertyIds[9] = 0x4000822d;
    propertyIds[10] = 0x4000822e;
    propertyIds[11] = 0x10008208;
    m_unknown32A = false;
    m_unknown32B = false;
    m_state = 3;
    int result = XLocatorCreateServerEnumerator(m_serverInfo.m_localUser, 200, 12, propertyIds,
        0, 0, 0, 0, &m_serverListBufferSize, &m_serverListHandle);
    if (m_searchResults)
        Mem_FreeOrRelease(m_searchResults, g_dsHeap);
    m_searchResults = (LiveLocatorSearchResult*)Mem_AllocWithTlsHeap(m_serverListBufferSize, g_dsHeap);
    m_lastRefreshTime = m_now;
    return result;
}

// Advances the dedicated server and server list state machines every tenth call.
// FUNCTION: 006f47e0 ?Update@DSManager@sr@@UAEXXZ
void DSManager::Update()
{
    double now = GetNowSeconds();
    m_now = now;
    if (m_updateCounter++ < 10)
        return;
    m_updateCounter = 0;
    if (m_stateTime == 0.0)
        m_stateTime = now;

    Netlib::NetworkLockHolder lock;
    switch (m_state)
    {
    case 1:
        SignInToLive();
        break;
    case 0:
        StartService();
        break;
    case 3:
        PollServerListStart();
        break;
    case 4:
        ReceiveServerEntries();
        break;
    case 5:
        UpdateState5();
        break;
    case 6:
        UpdateState6();
        break;
    case 7:
        UpdateState7();
        break;
    case 12:
        if (!m_isStopped)
        {
            m_advertiseState = 12;
            m_advertiseTime = m_now;
        }
        break;
    default:
    {
        Netlib::UserIdentifier user;
        bool hasJoined = false;
        if (g_gameConnection.GetLastPlayer(&user, &hasJoined))
            OnPlayerJoinedOrLeft(&user, hasJoined);
        break;
    }
    }

    if (m_unknown369)
    {
        switch (m_advertiseState)
        {
        case 8:
            Advertise();
            break;
        case 10:
            FinishAdvertising();
            break;
        case 12:
            if (!m_isStopped)
            {
                Unadvertise();
                m_isStopped = true;
            }
            break;
        default:
            m_shouldLogAdvertising = true;
        case 2:
            if (m_now - m_advertiseTime > 120.0)
            {
                m_unknown36A = true;
                m_advertiseState = 8;
                m_advertiseTime = m_now;
            }
            break;
        }
    }
}
}

// INLINE: 006f0a50 ??0DSManagerInterface@@QAE@XZ
