// STATUS: MATCH
// DOES: [Menus] Fills the list of training match types again.
// NAME: CTrainingGameList::Refill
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
    int f4;
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
struct Data2 {
    int f0;
};
static __declspec(noinline) void Helper2(TaggedRec* self, Data2* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data3 {
    int f0;
};
static __declspec(noinline) void Helper3(TaggedRec* self, Data3* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_PairStoreInvoke(int h, int v0, int v1) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v0, v1);
    return Send(h, &m);
}
static __declspec(noinline) int CallA(int h, int v) {
    TaggedRec m; Data2 d;
    Helper2(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB(int h, int v) {
    TaggedRec m; Data3 d;
    Helper3(&m, &d, v);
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
static __declspec(noinline) int Probe(int h, int v) {
    int r = CallA(h, v);
    if (r < 0) return r;
    if (!InRange(h, v)) return CallB(h, v);
    return r;
}
extern int g_value;
struct Screen {
    int f0; int h;
    int Class_CloseAndReturnZero();
};
// FUNCTION: 00435720 ?Class_CloseAndReturnZero@Screen@@QAEHXZ
int Screen::Class_CloseAndReturnZero() {
    Wrap_PairStoreInvoke(h, 0, g_value);
    Probe(h, 0);
    return 0;
}
