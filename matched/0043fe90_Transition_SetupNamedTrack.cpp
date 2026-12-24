// STATUS: MATCH
// DOES: [Menus] Shows the buttons that fit the kind of alert and plays its animation for appearing or closing.
// NAME: CAsserts::PlayAlertAnimation
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) __declspec(noalias) long __stdcall InterlockedDecrement(long volatile*);
__declspec(noalias) void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;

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
struct Data {
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) __declspec(noalias) int Wrap_SetHandleBInvoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

__declspec(noalias) int __stdcall XuiElementFindNamedFrame(int hObj, const wchar_t* name, int* frame);
__declspec(noalias) int __stdcall XuiElementPlayTimeline(int hObj, int start, int initial, int stop, int loop, int recurse);

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS& operator=(const wchar_t* p);
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    __forceinline ~WS() { if (s != 0) { if (InterlockedDecrement((long*)(s - 2)) == 0) Free(s - 2); } }
};
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);

struct TrackDesc { int type; const wchar_t* name; int pad[3]; };
extern TrackDesc g_tracks[];
extern const wchar_t s_sufA[], s_sufB[];

struct Transition {
    int f0;
    int hObj;
    char pad_8[0x6c - 8];
    int h[6];          // 0x6c..0x80
    char pad_84[5];
    char f89;
    __declspec(noalias) void Refresh(int v);   // 0x427ca0
    void SetupNamedTrack(int idx, bool b);
};

// FUNCTION: 0043fe90
void Transition::SetupNamedTrack(int idx, bool b) {
    if (idx == 0) return;
    WS s1;
    WS s2;
    WS suffix;
    suffix = b ? s_sufA : s_sufB;
    FormatWideStringAlloc(&s1, L"%s%s", g_tracks[idx].name, suffix.s);
    FormatWideStringAlloc(&s2, L"end%s%s", g_tracks[idx].name, suffix.s);
    int start, end;
    XuiElementFindNamedFrame(hObj, s1.s, &start);
    XuiElementFindNamedFrame(hObj, s2.s, &end);
    switch (g_tracks[idx].type) {
    case 3:
        Wrap_SetHandleBInvoke(h[0], 1);
        Wrap_SetHandleBInvoke(h[1], 1);
        Wrap_SetHandleBInvoke(h[2], 0);
        Wrap_SetHandleBInvoke(h[3], 0);
        Wrap_SetHandleBInvoke(h[4], 0);
        Wrap_SetHandleBInvoke(h[5], 0);
        Refresh(h[1]);
        break;
    case 4:
        Wrap_SetHandleBInvoke(h[0], 0);
        Wrap_SetHandleBInvoke(h[1], 1);
        Wrap_SetHandleBInvoke(h[2], 1);
        Wrap_SetHandleBInvoke(h[3], 0);
        Wrap_SetHandleBInvoke(h[4], 0);
        Wrap_SetHandleBInvoke(h[5], 0);
        Refresh(h[1]);
        break;
    case 2:
        Wrap_SetHandleBInvoke(h[0], 0);
        Wrap_SetHandleBInvoke(h[1], 0);
        Wrap_SetHandleBInvoke(h[2], 1);
        Wrap_SetHandleBInvoke(h[3], 0);
        Wrap_SetHandleBInvoke(h[4], 0);
        Wrap_SetHandleBInvoke(h[5], 0);
        Refresh(h[2]);
        break;
    case 7:
        Wrap_SetHandleBInvoke(h[0], 0);
        Wrap_SetHandleBInvoke(h[1], 0);
        Wrap_SetHandleBInvoke(h[2], 0);
        Wrap_SetHandleBInvoke(h[3], 0);
        Wrap_SetHandleBInvoke(h[4], 0);
        Wrap_SetHandleBInvoke(h[5], 0);
        break;
    case 5:
        Wrap_SetHandleBInvoke(h[0], 0);
        Wrap_SetHandleBInvoke(h[1], 0);
        Wrap_SetHandleBInvoke(h[2], 0);
        Wrap_SetHandleBInvoke(h[3], 1);
        Wrap_SetHandleBInvoke(h[4], 1);
        Wrap_SetHandleBInvoke(h[5], 0);
        Refresh(h[3]);
        break;
    case 8:
        Wrap_SetHandleBInvoke(h[0], 0);
        Wrap_SetHandleBInvoke(h[1], 1);
        Wrap_SetHandleBInvoke(h[2], 0);
        Wrap_SetHandleBInvoke(h[3], 0);
        Wrap_SetHandleBInvoke(h[4], 0);
        Wrap_SetHandleBInvoke(h[5], 1);
        Refresh(h[1]);
        break;
    }
    XuiElementPlayTimeline(hObj, start, start, end, 0, 1);
    f89 = 1;
}
