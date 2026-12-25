// STATUS: MATCH (cl 13.10 + dllimport wcslen/SetEvent + unsigned short len)
// DOES: [Audio] Wwise: sends a message of kind 8 with three values and a text to the monitor.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098e8f0

extern "C" __declspec(dllimport) unsigned int __cdecl wcslen(const unsigned short*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
extern void Str_WideToAnsiCopy(const unsigned short* src, int len, char* dst);

struct AllocBuf {
    void* ptr;
    int size;
    void WaitAlloc(int sz);
};

struct QueueMgr {
    char pad[0xc];
    void* hEvent;
    char pad1[0x54];
    int m_queue;
};
struct QueueObj {
    void Advance(void* p, int sz);
};
extern QueueMgr* g_queueMgr;
extern int g_seq;

struct EvtStr {
    int type;            // 0x00
    int seq;             // 0x04
    int p3;              // 0x08
    int p1;              // 0x0c
    int p2;              // 0x10
    unsigned short len;  // 0x14
    char str[2];         // 0x16
};

void Event_PostWideString(int p1, int p2, int p3, const unsigned short* s) {
    unsigned short n = 0;
    if (s) {
        n = (unsigned short)(wcslen(s) + 1);
    }
    AllocBuf ab;
    ab.WaitAlloc(n + 0x16);
    EvtStr* r = (EvtStr*)ab.ptr;
    if (r) {
        r->type = 8;
        r->seq = g_seq;
        r->p1 = p1;
        r->p2 = p2;
        r->p3 = p3;
        r->len = n;
        if (n) {
            Str_WideToAnsiCopy(s, n - 1, r->str);
            r->str[n - 1] = 0;
        }
        QueueMgr* mgr = g_queueMgr;
        ((QueueObj*)&mgr->m_queue)->Advance(r, ab.size);
        SetEvent(mgr->hEvent);
    }
}
