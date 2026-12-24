// STATUS: MATCH
// DOES: [Menus] Shows the current bot settings in the fields of the screen when they changed.
// NAME: CBots::Update
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data1 {
    int f0;
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2 {
    int f0;
};
static __declspec(noinline) void Helper2(TaggedRec* self, Data2* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int CallA(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB(int h, int v) {
    TaggedRec m; Data2 d;
    Helper2(&m, &d, v);
    return Send(h, &m);
}
int GetFirst(int h);
int GetCount(int h);
static __declspec(noinline) int InRange(int h, int idx) {
    int first = GetFirst(h);
    int cnt = GetCount(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Probe_FallbackChainB(int h, int v) {
    int r = CallA(h, v);
    if (r < 0) return r;
    if (!InRange(h, v)) return CallB(h, v);
    return r;
}

extern int g_options[6];
struct CBots {
    char pad0[0x26];
    bool dirty;
    char pad27[0x54 - 0x27];
    int items[6];
    void vf12();
};

// FUNCTION: 00432550
void CBots::vf12()
{
    if (dirty) {
        int first = g_options[0];
        int second = g_options[1];
        Probe_FallbackChainB(items[1], first);
        Probe_FallbackChainB(items[0], second);
        first = g_options[2];
        second = g_options[3];
        Probe_FallbackChainB(items[3], first);
        Probe_FallbackChainB(items[2], second);
        first = g_options[4];
        if (first == 7)
            first = 0;
        second = g_options[5];
        if (second == 7)
            second = 0;
        Probe_FallbackChainB(items[5], first);
        Probe_FallbackChainB(items[4], second);
        dirty = false;
    }
}
