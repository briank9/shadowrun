// STATUS: MATCH (cl 13.10: SubQueue at +0x64 + reuse local m in Advance(m, a.tok))
// DOES: [Audio] Wwise: sends a text to the monitor, the part that watches the sound system.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) unsigned int __cdecl wcslen(const unsigned short* s);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
#pragma intrinsic(memcpy)
struct Alloc {
    int* ptr;
    int tok;
    void Poll(int sz);
};
struct SubQueue {
    void Advance(int* ptr, int tok);
};
struct Queue {
    char pad0[0x0c];
    void* m_hEvent;
    char pad10[0x54];
    SubQueue m_sub;
};
extern int g_seq;
extern Queue* g_queue;

// FUNCTION: 0098c6a0
namespace AK { namespace SoundEngine {
int __cdecl PostMsgMonitor(const unsigned short* msg) {
    if (!msg || !g_queue) {
        return 2;
    }
    unsigned short len = (unsigned short)(wcslen(msg) + 1);
    Alloc a;
    a.Poll((unsigned int)len * 2 + 10);
    if (a.ptr) {
        int* m = a.ptr;
        m[0] = 0x10000;
        m[1] = g_seq;
        *(unsigned short*)(m + 2) = len;
        memcpy((char*)m + 10, msg, (unsigned int)len * 2);
        Queue* q = g_queue;
        q->m_sub.Advance(m, a.tok);
        SetEvent(q->m_hEvent);
    }
    return 1;
}
} }
