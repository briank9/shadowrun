// The functions of Windows and of Games for Windows - LIVE that the network library calls.
// LIVE has numbers instead of names in the exe; the names are those of its documentation.
#pragma once

struct _RTL_CRITICAL_SECTION;

extern "C"
{
__declspec(dllimport) int           __stdcall CloseHandle(void* handle);
__declspec(dllimport) void*         __stdcall CreateEventA(void* security, int manualReset, int isSet, const char* name);
__declspec(dllimport) int           __stdcall QueryPerformanceCounter(__int64* counter);
__declspec(dllimport) int           __stdcall QueryPerformanceFrequency(__int64* frequency);
__declspec(dllimport) unsigned long __stdcall timeGetTime();
__declspec(dllimport) unsigned      __stdcall timeBeginPeriod(unsigned period);
__declspec(dllimport) unsigned      __stdcall timeEndPeriod(unsigned period);
__declspec(dllimport) int           __stdcall GetComputerNameA(char* name, unsigned long* size);
__declspec(dllimport) wchar_t*      __stdcall GetCommandLineW();
__declspec(dllimport) unsigned short __stdcall GetUserDefaultUILanguage();
}

// A request that LIVE works on in the background.
struct LiveRequest
{
    enum { kPending = 997 };                                           // the number of Windows for "not finished yet"

    // LIVE writes it in a thread of its own when the request is done, while the game asks for it again and again.
    volatile unsigned long m_result;                                   // +0x00
    unsigned long m_resultSize;                                        // +0x04
    unsigned long m_context;                                           // +0x08
    void*         m_event;                                             // +0x0c
    void*         m_callback;                                          // +0x10
    unsigned long m_callbackContext;                                   // +0x14
    unsigned long m_error;                                             // +0x18
};

// The addresses of a machine. It has no empty space and may stand at an odd address (QosLookup in QosManager.h).
#pragma pack(push, 1)
struct LiveAddress
{
    unsigned char  m_localIp[4];                                       // +0x00
    unsigned char  m_onlineIp[4];                                      // +0x04
    unsigned short m_onlinePort;                                       // +0x08
    unsigned char  m_macAddress[6];                                    // +0x0a
    unsigned char  m_onlineId[20];                                     // +0x10
};
#pragma pack(pop)

// The number of a session, its host and the key for talking to it.
struct LiveSessionId
{
    unsigned char m_data[8];
};
struct LiveSessionKey
{
    unsigned char m_data[16];
};
struct LiveSessionInfo
{
    LiveSessionId  m_id;                                               // +0x00
    LiveAddress    m_host;                                             // +0x08
    LiveSessionKey m_key;                                              // +0x2c
};

// An invitation to a match that a user of this machine has accepted. It has no empty space at its end.
#pragma pack(push, 4)
struct LiveInvitation
{
    unsigned __int64 m_invited;                                        // +0x00
    unsigned __int64 m_inviter;                                        // +0x08
    unsigned long    m_title;                                          // +0x10
    LiveSessionInfo  m_session;                                        // +0x14
    int              m_isFromGame;                                     // +0x50
};
#pragma pack(pop)

// How good the connection to somebody is.
struct LiveConnectionQuality
{
    enum { kIsComplete = 1 };

    unsigned long  m_count;                                            // +0x00
    unsigned long  m_numPending;                                       // +0x04
    unsigned char  m_flags;                                            // +0x08  the rest is about the first one tested
    unsigned char  m_reserved;                                         // +0x09
    unsigned short m_numSent;                                          // +0x0a
    unsigned short m_numReceived;                                      // +0x0c
    unsigned short m_dataSize;                                         // +0x0e
    unsigned char* m_data;                                             // +0x10
    unsigned short m_shortestTime;                                     // +0x14
    unsigned short m_middleTime;                                       // +0x16
    unsigned long  m_upstream;                                         // +0x18  bits in a second
    unsigned long  m_downstream;                                       // +0x1c
};

struct LiveNetworkSettings;
struct LiveSocketData;
struct LiveStartSettings;
struct LiveUpdateInfo;
struct LiveInput;

extern "C"
{
// The network.
int           __stdcall XWSAStartup(unsigned short version, LiveSocketData* data);         // number 1
int           __stdcall XWSACleanup();                                                     // 2
unsigned short __stdcall XSocketHTONS(unsigned short number);                              // 38
int           __stdcall XNetStartup(const LiveNetworkSettings* settings);                  // 51
int           __stdcall XNetCleanup();                                                     // 52
int           __stdcall XNetQosServiceLookup(unsigned long flags, void* event, LiveConnectionQuality** quality); // 71
int           __stdcall XNetQosRelease(LiveConnectionQuality* quality);                    // 72
unsigned long __stdcall XNetGetTitleXnAddr(LiveAddress* address);                          // 73
int           __stdcall XNetSetSystemLinkPort(unsigned short port);                        // 84
unsigned long __stdcall XOnlineStartup();                                                  // 5310
unsigned long __stdcall XOnlineCleanup();                                                  // 5311
int           __stdcall XOnlineGetNatType();                                               // 5324
// The library itself.
long          __stdcall XLiveInitialize(LiveStartSettings* settings);                      // 5000
long          __stdcall XLiveRender();                                                     // 5002
void          __stdcall XLiveUninitialize();                                               // 5003
long          __stdcall XLiveOnCreateDevice(void* device, void* parameters);               // 5005
long          __stdcall XLiveOnDestroyDevice();                                            // 5006
long          __stdcall XLiveOnResetDevice(void* parameters);                              // 5007
long          __stdcall XLiveInput(LiveInput* input);                                      // 5001
long          __stdcall XLiveGetUpdateInformation(LiveUpdateInfo* info);                   // 5022
long          __stdcall XLiveUpdateSystem(const wchar_t* commandLine);                     // 5024
int           __stdcall XNotifyGetNext(void* listener, unsigned long id, unsigned long* newId, unsigned long* value); // 651
void*         __stdcall XNotifyCreateListener(unsigned __int64 areas);                     // 5270
// The sessions.
unsigned long __stdcall XSessionStart(void* session, unsigned long flags, LiveRequest* request);                    // 5318
unsigned long __stdcall XSessionModify(void* session, unsigned long flags, unsigned long numPublic, unsigned long numPrivate,
                                       LiveRequest* request);                                                       // 5322
unsigned long __stdcall XSessionMigrateHost(void* session, unsigned long user, LiveSessionInfo* info, LiveRequest* request); // 5323
unsigned long __stdcall XSessionLeaveLocal(void* session, unsigned long count, const unsigned long* users, LiveRequest* request); // 5325
unsigned long __stdcall XSessionJoinRemote(void* session, unsigned long count, const unsigned __int64* users, const int* arePrivate,
                                           LiveRequest* request);                                                   // 5326
unsigned long __stdcall XSessionJoinLocal(void* session, unsigned long count, const unsigned long* users, const int* arePrivate,
                                          LiveRequest* request);                                                    // 5327
unsigned long __stdcall XSessionDelete(void* session, LiveRequest* request);                                        // 5330
unsigned long __stdcall XSessionEnd(void* session, LiveRequest* request);                                           // 5332
unsigned long __stdcall XSessionLeaveRemote(void* session, unsigned long count, const unsigned __int64* users, LiveRequest* request); // 5336
// The users.
unsigned long __stdcall XUserSetContext(unsigned long user, unsigned long context, unsigned long value);            // 5277
unsigned long __stdcall XUserSetContextEx(unsigned long user, unsigned long context, unsigned long value, LiveRequest* request); // 5292
unsigned long __stdcall XUserSetPropertyEx(unsigned long user, unsigned long property, unsigned long size, const void* value,
                                           LiveRequest* request);                          // 5293
unsigned long __stdcall XInviteGetAcceptedInfo(unsigned long user, LiveInvitation* invitation); // 5315
unsigned long __stdcall XShowGuideUI(unsigned long user);                                  // 5215
unsigned long __stdcall XEnumerate(void* list, void* buffer, unsigned long size, unsigned long* count, LiveRequest* request); // 5256
unsigned long __stdcall XUserGetXUID(unsigned long user, unsigned __int64* id);            // 5261
int           __stdcall XUserGetSigninState(unsigned long user);                           // 5262
unsigned long __stdcall XUserGetName(unsigned long user, char* name, unsigned long size);  // 5263
unsigned long __stdcall XUserCheckPrivilege(unsigned long user, int privilege, int* isAllowed); // 5265
unsigned long __stdcall XUserAwardGamerPicture(unsigned long user, unsigned long picture, unsigned long unused, LiveRequest* request); // 5274
unsigned long __stdcall XUserCreateAchievementEnumerator(unsigned long title, unsigned long user, unsigned __int64 id, unsigned long details,
                                                         unsigned long first, unsigned long count, unsigned long* size, void** list);  // 5280
}
