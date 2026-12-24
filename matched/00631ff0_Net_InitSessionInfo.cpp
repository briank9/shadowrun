// STATUS: MATCH
// DOES: [Network] Starts LIVE and the Windows network libraries.
// NAME: Netlib::NetworkManager::StartLibraries
#include <string.h>

struct WSADATA_ {
    unsigned short wVersion;
    unsigned short wHighVersion;
    char szDescription[257];
    char szSystemStatus[129];
    unsigned short iMaxSockets;
    unsigned short iMaxUdpDg;
    char* lpVendorInfo;
};
struct XNetStartupParams {
    unsigned char cfgSizeOfStruct;
    unsigned char cfgFlags;
    unsigned char cfgSockMaxDgramSockets;
    unsigned char cfgSockMaxStreamSockets;
    unsigned char cfgSockDefaultRecvBufsizeInK;
    unsigned char cfgSockDefaultSendBufsizeInK;
    unsigned char cfgKeyRegMax;
    unsigned char cfgSecRegMax;
    unsigned char cfgQosDataLimitDiv4;
    unsigned char cfgQosProbeTimeoutInSeconds;
    unsigned char cfgQosProbeRetries;
    unsigned char cfgQosSrvMaxSimultaneousResponses;
    unsigned char cfgQosPairWaitTimeInSeconds;
};

extern "C" int __stdcall XNetStartup(const XNetStartupParams* p);   // ordinal 51
extern "C" int __stdcall WSAStartup(unsigned short ver, WSADATA_* d); // ordinal 1
extern "C" int __stdcall Ordinal_38(int a);
extern "C" int __stdcall Ordinal_84(int a);
extern "C" int __stdcall Ordinal_5310();
extern "C" void* __cdecl w_memset(void* p, int v, unsigned n);       // 0x636b80

struct LangId { int v; LangId(const LangId& o) : v(o.v) {} LangId(int x) : v(x) {} };
struct Locale {
    LangId DetectUILanguage(int hint);   // 0x633130
};
extern Locale g_locale;

struct NetSession {
    bool started;
    int lang;
    char flag;
    char pad[0xa8 - 9];
    int ready;
    void InitSessionInfo(char f, int hint);
};

// FUNCTION: 00631ff0
void NetSession::InitSessionInfo(char f, int hint)
{
    flag = f;
    lang = g_locale.DetectUILanguage(hint).v;
    XNetStartupParams xnsp;
    w_memset(&xnsp, 0, sizeof(xnsp));
    xnsp.cfgSizeOfStruct = sizeof(xnsp);
    XNetStartup(&xnsp);
    WSADATA_ wsa = {0};
    WSAStartup(0x202, &wsa);
    Ordinal_84(Ordinal_38(0xc02));
    Ordinal_5310();
    ready = 1;
    started = true;
}
