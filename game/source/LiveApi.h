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

    unsigned long m_result;                                            // +0x00
    unsigned long m_resultSize;                                        // +0x04
    unsigned long m_context;                                           // +0x08
    void*         m_event;                                             // +0x0c
    void*         m_callback;                                          // +0x10
    unsigned long m_callbackContext;                                   // +0x14
    unsigned long m_error;                                             // +0x18
};

// The addresses of a machine.
struct LiveAddress
{
    unsigned char  m_localIp[4];                                       // +0x00
    unsigned char  m_onlineIp[4];                                      // +0x04
    unsigned short m_onlinePort;                                       // +0x08
    unsigned char  m_macAddress[6];                                    // +0x0a
    unsigned char  m_onlineId[20];                                     // +0x10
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
unsigned long __stdcall XNetGetTitleXnAddr(LiveAddress* address);                          // 73
int           __stdcall XNetSetSystemLinkPort(unsigned short port);                        // 84
unsigned long __stdcall XOnlineStartup();                                                  // 5310
unsigned long __stdcall XOnlineCleanup();                                                  // 5311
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
// The users.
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
