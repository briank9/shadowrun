// STATUS: MATCH
// DOES: [Menus] Updates the server browser each frame: number of servers and the filter text.
// NAME: CDedicatedServerBrowser::Update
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

int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);

struct SelectionData {
    int f0;
    int f4;
};
static __declspec(noinline) void InitSelection(TaggedRec* self, SelectionData* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
static __declspec(noinline) int GetSelection(int h, int* out) {
    TaggedRec m; SelectionData d;
    InitSelection(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}

struct IndexData {
    int f0;
};
static __declspec(noinline) void InitIndex(TaggedRec* self, IndexData* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int SetSelection(int h, int v) {
    TaggedRec m; IndexData d;
    InitIndex(&m, &d, v);
    return Send(h, &m);
}

struct TextData {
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
static __declspec(noinline) void InitText(TaggedRec* self, TextData* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
static __declspec(noinline) int SetText(int h, int v) {
    TaggedRec m; TextData d;
    InitText(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}

extern "C" {
    __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
    __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
    __declspec(dllimport) int __cdecl _itow_s(int, wchar_t*, unsigned, int);
}
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS(const wchar_t*);
    long* Rc() const { return (long*)s - 1; }
    void Release() {
        if (s && InterlockedDecrement(Rc()) == 0)
            { Free(Rc()); }
    }
    ~WS() { Release(); }
    WS& operator=(const WS& rhs) {
        Release();
        s = rhs.s;
        if (s) { long* rc = Rc(); InterlockedIncrement(rc); }
        return *this;
    }
};
WS operator+(const WS&, const WS&);
struct ServerList { int storage; void Reset(); };
struct BrowserState {
    char pad[0x28];
    int servers, players;
    char pad30[0x14];
    bool dirty;
    ServerList list;
    void SetName(const WS&);
    void Update();
    void Refresh() { list.Reset(); dirty = true; }
};
extern BrowserState* g_browser;
struct Manager { void Clear(int); };
extern Manager* g_manager;
extern bool g_canFilter;
int __stdcall GetFocus();
int GetCount(int);
int __stdcall SetLabel(int, const wchar_t*);
const wchar_t* GetText(int);
void PostAlertCommand(int, int);
inline void SetFilter(const WS& text) { if (g_browser) g_browser->SetName(text); }

struct CDedicatedServerBrowser {
    int vptr, scene;
    char pad8[0x54 - 8];
    int list;
    int List() const { return list; }
    char pad58[0x6c - 0x58];
    int filter, serverLabel, playerLabel;
    int Servers() const { return serverLabel; }
    int Players() const { return playerLabel; }
    char pad78[0x90 - 0x78];
    WS serverPrefix, playerPrefix;
    bool refresh;
    void vf12();
};

// FUNCTION: 0045b180
void CDedicatedServerBrowser::vf12()
{
    int focused = list;
    if (GetFocus() == focused) {
        int count;
        int selected = GetSelection(list, &count);
        if (selected < 0 && GetCount(List()) > 0)
            SetSelection(List(), 0);
    }
    if (refresh) {
        if (g_manager) g_manager->Clear(1);
        if (g_browser) g_browser->Refresh();
        refresh = false;
    }
    WS label;
    wchar_t number[12];
    _itow_s(g_browser ? g_browser->servers : 0, number, 12, 10);
    label = serverPrefix + WS(number);
    SetLabel(Servers(), label.s);
    _itow_s(g_browser ? g_browser->players : 0, number, 12, 10);
    label = playerPrefix + WS(number);
    SetLabel(Players(), label.s);

    if (filter) {
        const wchar_t* text = GetText(filter);
        if (text && *text && !g_canFilter) {
            PostAlertCommand(scene, 0x24);
            SetText(filter, (int)L"");
        } else {
            SetFilter(text ? WS(text) : WS(L""));
        }
    }
    if (g_browser) g_browser->Update();
}
