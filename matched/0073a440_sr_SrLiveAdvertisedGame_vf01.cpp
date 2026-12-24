// STATUS: MATCH
// DOES: [Network] Fills in a found private match from the answer of its server: name, state and number of players.
// NAME: sr::SrLiveAdvertisedGame::OnMessageResponse
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { return cfg->On(level); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_gameSearchCh;  // 0x1953eb4

__forceinline LogChannel* GetGameSearchChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_gameSearchCh;
        if (!ch) {
            static LogChannel s_ch(1, "network:GameSearch");
            ch = &s_ch;
            g_gameSearchCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

extern "C" void* __cdecl memset(void* dst, int value, unsigned size);
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t*, unsigned, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct WString {
    wchar_t* data;
    ~WString() {
        if (data) {
            long* refs = (long*)data - 1;
            if (InterlockedDecrement(refs) == 0)
                Mem_FreeOrRelease(refs, g_heap);
        }
    }
};
struct Name { wchar_t text[32]; };
struct Pair { int a, b; };
#pragma pack(push, 2)
struct SessionId { unsigned short kind; unsigned __int64 value; };
#pragma pack(pop)

struct Response {
    char pad0[0x78];
    Pair settings;
    unsigned char pad80, count81, count82, count83, count84, status;
    bool hasName;
    __declspec(noalias) WString GetName();
};

namespace Netlib {
struct LiveAdvertisedGame {
    virtual void vf00();
    virtual void vf01(Response* msg);
    Name display;
    char pad44[0xd8 - 0x44];
    bool flagD8, flagD9;
    unsigned char status;
    bool valid;
    int valueDC, valueE0, valueE4;
    char padE8[0x1f0 - 0xe8];
    SessionId session;
    char pad1fa[0x20c - 0x1fa];
    wchar_t name[36];
    void SetName(const wchar_t* text);
};
}

namespace sr {
struct SrLiveAdvertisedGame : Netlib::LiveAdvertisedGame {
    bool loaded;
    char pad255[0x278 - 0x255];
    Pair settings;
    char pad280[0x10];
    int count290, count294;
    char pad298[0x2a4 - 0x298];
    int count2a4, count2a8;
    virtual void vf01(Response* msg);
};

// FUNCTION: 0073a440
void SrLiveAdvertisedGame::vf01(Response* msg)
{
    flagD9 = true;
    flagD8 = true;
    valid = true;
    valueDC = 100;
    valueE0 = 100;
    valueE4 = 100;
    if (msg) {
        loaded = (msg->status == 1 || msg->status == 2) ? true : false;
        status = msg->status;
        if (loaded) {
            Pair selected = msg->settings;
            settings = selected;
            count294 = msg->count83;
            count290 = msg->count84;
            count2a8 = msg->count81;
            count2a4 = msg->count82;
            if (msg->hasName) {
                WString str = msg->GetName();
                Name copy;
                memset(copy.text, 0, sizeof(copy.text));
                wcsncpy_s(copy.text, 32, str.data, 31);
                copy.text[31] = 0;
                display = copy;
                SetName(copy.text);
            }
        }
        SessionId id = session;
        LogChannel* ch = GetGameSearchChannel(g_gameSearchCh);
        if (ch->Enabled())
            Log_FormatMessage(ch, "FriendGameSearch received message based qos response of %i from SessionId %S:%I64x",
                              loaded, name, id.value);
    }
}
}
