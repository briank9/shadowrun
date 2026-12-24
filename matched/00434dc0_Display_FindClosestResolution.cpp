// STATUS: MATCH
// DOES: [Menus] Fills the list of screen resolutions and chooses the one nearest to the current one.
// NAME: CSettings_Video::FillResolutionList
#include <string.h>
#include <stdlib.h>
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
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);

struct Data_a {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_a(TaggedRec* self, Data_a* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Xui_GetControlClampedIndex(int h) {
    TaggedRec m; Data_a d;
    Helper_a(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}

struct Data_b {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_b(TaggedRec* self, Data_b* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
static __declspec(noinline) int Wrap_ReadOutViaHandleC(int h, int* out) {
    TaggedRec m; Data_b d;
    Helper_b(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}

struct Data_c {
    int f0;
};
static __declspec(noinline) void Helper_c(TaggedRec* self, Data_c* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_SetFirstInvoke(int h, int v) {
    TaggedRec m; Data_c d;
    Helper_c(&m, &d, v);
    return Send(h, &m);
}

struct Data_d {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_d(TaggedRec* self, Data_d* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_PairInitInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_d d;
    Helper_d(&m, &d, v0, v1);
    return Send(h, &m);
}

struct Data_e {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_e(TaggedRec* self, Data_e* p, int a0, int a1) {
    Rec_Init(self, 0x7de);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_PairInitMemsetInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_e d;
    Helper_e(&m, &d, v0, v1);
    return Send(h, &m);
}

struct Data_f {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper_f(TaggedRec* self, Data_f* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
static __declspec(noinline) int Wrap_InitFourFieldsHandleInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_f d;
    Helper_f(&m, &d, v0, 0, 1, v1);
    return Send(Resolve(h), &m);
}
struct Data1_g {
    int f0;
};
static __declspec(noinline) void Helper1_g(TaggedRec* self, Data1_g* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2_g {
    int f0;
};
static __declspec(noinline) void Helper2_g(TaggedRec* self, Data2_g* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int CallA_g(int h, int v) {
    TaggedRec m; Data1_g d;
    Helper1_g(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB_g(int h, int v) {
    TaggedRec m; Data2_g d;
    Helper2_g(&m, &d, v);
    return Send(h, &m);
}
int GetFirst_g(int h);
int GetCount_g(int h);
static __declspec(noinline) int InRange_g(int h, int idx) {
    int first = GetFirst_g(h);
    int cnt = GetCount_g(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Probe_FallbackChainC(int h, int v) {
    int r = CallA_g(h, v);
    if (r < 0) return r;
    if (!InRange_g(h, v)) return CallB_g(h, v);
    return r;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;
struct WS {
    wchar_t* s;
    WS() : s(0) {}
    ~WS() {
        if (s) {
            long* rc = (long*)s - 1;
            if (InterlockedDecrement(rc) == 0) Mem_FreeOrRelease(rc, g_strHeap);
        }
    }
};
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);
struct Mode { int w, h; };
struct ModeVec {
    int pad;
    Mode* first;
    Mode* last;
    Mode* end;
    int size() const { return first == 0 ? 0 : last - first; }
};
struct ModeLists { int pad; ModeVec fullscreen; ModeVec windowed; };
extern ModeLists* g_modes;

struct CSettings_Video {
    char pad_0[0x58];
    int hList;
    char pad_5c[0x74 - 0x5c];
    int width;
    int height;
    void FindClosestResolution(int w, int h, bool windowed);
};

// FUNCTION: 00434dc0
void CSettings_Video::FindClosestResolution(int w, int h, bool windowed) {
    if (w <= 0 || h <= 0) {
        h = height;
        w = width;
    }
    ModeLists* ml = g_modes;
    ModeVec* v = windowed ? &ml->fullscreen : &ml->windowed;
    int sel = 0;
    int count = v->size();
    bool changed = false;
    if (count != Xui_GetControlClampedIndex(hList)) {
        Wrap_PairInitMemsetInvoke(hList, 0, Xui_GetControlClampedIndex(hList));
        Wrap_PairInitInvoke(hList, 0, count);
        changed = true;
    }
    int target = w * h;
    int best = 0x7fffffff;
    for (int i = 0; i < count; i++) {
        WS str;
        Mode& m = v->first[i];
        int mw = m.w;
        int mh = m.h;
        int d = abs(mh * mw - target);
        if (d < best) {
            sel = i;
            best = d;
            width = mw;
            height = mh;
        }
        FormatWideStringAlloc(&str, L"%dx%d", mw, mh);
        Wrap_InitFourFieldsHandleInvoke(hList, i, (int)str.s);
    }
    if (changed || Wrap_ReadOutViaHandleC(hList, 0) != sel) {
        Wrap_SetFirstInvoke(hList, sel);
        Probe_FallbackChainC(hList, sel);
    }
}
