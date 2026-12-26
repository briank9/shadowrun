// STATUS: MATCH
// DOES: [Menus] Updates the screen of a dedicated server each frame.
// NAME: CDedicatedServerGateway::Update
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n) throw();
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}

struct Data {
    int f0;
};
static __declspec(noinline) void VisibleHelper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m) throw();
int __stdcall Resolve(int h);
static __declspec(noinline) int SetVisible(int h, int v) throw() {
    TaggedRec m; Data d;
    VisibleHelper(&m, &d, v);
    return Send(h, &m);
}
struct TextData {
    int f0;
    int f4;
    int f8;
    const wchar_t* fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void TextHelper(TaggedRec* self, TextData* p, int a0, int a1, int a2, const wchar_t* a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
static __declspec(noinline) int SetHeader(int h, const wchar_t* v) {
    TaggedRec m; TextData d;
    TextHelper(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}

static __declspec(noinline) void CheckedHelper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7d1);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int SetChecked(int h, int v) {
    TaggedRec m; Data d;
    CheckedHelper(&m, &d, v);
    return Send(h, &m);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __cdecl _itow_s(int, wchar_t*, unsigned, int);
extern void* g_heap;                                // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
int __stdcall Xui_SetText(int control, const wchar_t* text) throw(); // 0xb81a47

struct WStr467320 {
    wchar_t* s;
    WStr467320() : s(0) {}
    WStr467320(const wchar_t* p);                         // 0x467320
    long* Rc() const { return (long*)s - 1; }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    __forceinline void Release() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Free(Rc());
    }
    __forceinline ~WStr467320() { Release(); }
    __forceinline WStr467320& operator=(const WStr467320& other) {
        Release();
        s = other.s;
        if (s)
            InterlockedIncrement(Rc());
        return *this;
    }
    __declspec(noalias) void Append(const wchar_t* p);                  // 0x4010fa
};
WStr467320 operator+(const WStr467320& a, const WStr467320& b);         // 0x455500

struct CDedicatedServerGateway {
    char pad_0[0x54];
    int header, gold, info[3];
    int passwordLabel, password;
    int motd[7];
    int xButton, removeButton, selectButton, cannotFind;
    char pad_9c[0xa8 - 0x9c];
    WStr467320 title;
    char pad_ac[0x1c4 - 0xac];
    int latency, players, capacity;
    WStr467320 map, mode, field1d8, lines[7];
    bool isGold, needsPassword, latencyKnown, canRemove, found, dirty;
    void vf12();
};

inline void Fmt(int v, wchar_t* b) { _itow_s(v, b, 12, 10); }
inline void SetT(int c, const wchar_t* s) { Xui_SetText(c, s); }
// FUNCTION: 0045ba70
void CDedicatedServerGateway::vf12()
{
    dirty = false;
    int control = header;
    const wchar_t* caption = title.s;
    SetHeader(control, caption);
    if (found) {
        WStr467320 text;
        wchar_t buf[12];
        int box = gold;
        SetChecked(box, isGold);
        Fmt(latency, buf);
        SetT(info[0], latencyKnown ? buf : L"???");
        int playerCount = players;
        _itow_s(playerCount, buf, 12, 10);
        text = buf + WStr467320(L" / ");
        int cap = capacity;
        _itow_s(cap, buf, 12, 10);
        text.Append(buf);
        { int c1 = info[1]; Xui_SetText(c1, text.s); }
        text = map + WStr467320(L" - ") + mode;
        Xui_SetText(info[2], text.s);
        for (int i = 0; i < 7; ++i)
            Xui_SetText(motd[i], lines[i].s);
        SetVisible(passwordLabel, needsPassword);
        SetVisible(password, needsPassword);
    } else {
        SetVisible(passwordLabel, 0);
        SetVisible(password, 0);
    }
    SetVisible(gold, found);
    SetVisible(info[0], found);
    SetVisible(info[1], found);
    SetVisible(info[2], found);
    for (int i = 0; i < 7; ++i)
        SetVisible(motd[i], found);
    SetVisible(removeButton, canRemove);
    SetVisible(xButton, !canRemove);
    SetVisible(selectButton, found);
    SetVisible(cannotFind, !found);
}
