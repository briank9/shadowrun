// FUNCTION: 0x00ada600
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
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

struct Outer {
    void finish(int f8, Item* a, Item* b, Ctx* c, int zero); // 0xbd9cb0
};

void __cdecl Havok_FUN_00ada600(Outer* outer, Ctx* ctx, Item* item) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTls);
    if (tb->cur < tb->end) {
        tb->cur->name = "start";
        tb->cur->time = (unsigned int)__rdtsc();
        tb->cur += 1;
    }
    Target* t = item->target;
    char* ptr = item->ptr + 0x50;
    t->flags &= 0xfc;
    struct { int d; int s; unsigned int c; } local = { 0, 0, 0x80000000u };
    t->prepare();
    Helper_00acf250(t, t->field18, ptr, &local);
    tb = (TimerBuf*)TlsGetValue(g_timerTls);
    if (tb->cur < tb->end) {
        tb->cur->name = "end";
        tb->cur->time = (unsigned int)__rdtsc();
        tb->cur += 1;
    }
    outer->finish(ctx->field8, item, item, ctx, 0);
}
