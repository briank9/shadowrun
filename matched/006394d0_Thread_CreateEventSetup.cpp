// STATUS: MATCH
// DOES: [Network] Starts watching the connection to LIVE.
// NAME: Netlib::LiveConnection::Start
typedef void* HANDLE;
extern "C" __declspec(dllimport) HANDLE __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);
struct XNADDR { unsigned char b[0x24]; };
extern "C" unsigned long __stdcall Ordinal_73(XNADDR* addr);   // XNetGetTitleXnAddr
void* __cdecl w_memset(void* p, int v, unsigned int n);

typedef void (*NotifyFn)(void*);
struct NotifyMgr {
    void Register(unsigned int id, NotifyFn fn, void* ctx);
};
extern NotifyMgr* g_notify;

struct NetThread {
    char pad_0[8];
    unsigned char started;      // +0x8
    char pad_9[3];
    int state;                  // +0xc
    char pad_10[4];
    int natType;                // +0x14
    char pad_18[0x410 - 0x18];
    unsigned char flag410;      // +0x410
    char pad_411[3];
    int f414, f418, f41c;       // +0x414
    char block[0x1c];           // +0x420 (0x42c = event)
    char pad_43c[0x44c - 0x43c];
    unsigned char flag44c;      // +0x44c
    char pad_44d[3];
    int maxCount;               // +0x450
    static void OnNotify(void* ctx);
    void Setup(int count);
};

// FUNCTION: 006394d0
void NetThread::Setup(int count) {
    g_notify->Register(0x2000001, OnNotify, this);
    g_notify->Register(0x2000002, OnNotify, this);
    natType = 0;
    XNADDR addr;
    unsigned long r = Ordinal_73(&addr);
    if (r != 0 && (r & 0x80))
        natType = 9;
    state = 3;
    flag410 = 1;
    f414 = 0;
    f418 = 0;
    f41c = 0;
    flag44c = 0;
    w_memset(block, 0, 0x1c);
    *(HANDLE*)(block + 0xc) = CreateEventA(0, 0, 0, 0);
    started = 1;
    if (count >= 0x32) count = 0x32;
    maxCount = count;
}
