// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Work for a thread of the simulation: splits an island that is marked for it.
// NAME: hkMt_SplitIslandJob
// FUNCTION: 0x00ada600
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_timerTls; // 0x195b8f8

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct TimerBuf {
    int pad;
    TimerEntry* cur;
    int pad2;
    TimerEntry* end;
};

static __forceinline void monitorPush(const char* name) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTls);
    TimerEntry* e = tb->cur;
    if (e < tb->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        tb->cur = e + 1;
    }
}

struct Target {
    char pad[0x18];
    int field18;
    char pad2[0xb];
    unsigned char flags;
    void prepare(); // 0xad1030
};

struct Item {
    int pad;
    Target* target;
    char* ptr;
};

struct Ctx {
    char pad[8];
    int field8;
};

extern void __cdecl Helper_00acf250(Target* t, int f18, char* ptr, void* arr); // 0xacf250

struct hkArrayBase { void* m_data; int m_size; unsigned int m_cap; __forceinline hkArrayBase() : m_data(0), m_size(0), m_cap(0x80000000u) {} };
struct Outer {
    void finish(int f8, Item* a, Item* b, Ctx* c, int zero); // 0xbd9cb0
};

void __cdecl Havok_FUN_00ada600(Ctx* ctx, Outer* outer, Item* item) {
    monitorPush("TtSplitIsle");
    Target* t = item->target;
    char* ptr = item->ptr + 0x50;
    t->flags &= 0xfc;
    hkArrayBase local;
    t->prepare();
    Helper_00acf250(t, t->field18, ptr, &local);
    monitorPush("Et");
    outer->finish(ctx->field8, item, item, ctx, 0);
}
