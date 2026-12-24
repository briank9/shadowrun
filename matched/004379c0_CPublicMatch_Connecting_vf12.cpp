// STATUS: MATCH
// DOES: [Menus] Shows each frame how many players are still missing for a public match and goes on to the next screen when it is ready.
// NAME: CPublicMatch_Connecting::Update
#include <string.h>
#pragma intrinsic(memset)
// Keep the local XUI wrapper from 00437660 so the state travels in eax.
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
struct Data_0 {
    int f0;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_StoreDwordInvokeC(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;
struct Text {
    wchar_t* ptr;
    Text() : ptr(0) {}
    __forceinline ~Text() {
        if (ptr) {
            long* refs = (long*)ptr - 1;
            if (!InterlockedDecrement(refs)) Mem_FreeOrRelease(refs, g_heap);
        }
    }
};
struct Name {
    wchar_t* ptr;
    Name() : ptr(0) {}
    ~Name() throw();
};
void __cdecl FormatWideStringAlloc(void*, const wchar_t*, ...);
const wchar_t* __stdcall XuiGetText(int);
int __stdcall XuiSetText(int, const wchar_t*);
int __stdcall XuiGetChild(int, int*);
int __stdcall XuiSetRange(int, const wchar_t*, const wchar_t*, const wchar_t*);
int __stdcall XuiFind(int, const wchar_t*, int*);
void Shell_SwitchScreenTransition(int, int, int);
struct Size {
    int value;
    Size(int n) : value(n) {}
};
void PostSingleIntCommand(int, int, Size);
void Wrap_ErrCode1(int);
void Wrap_ErrCode5();
void PostSceneCommand(int, int);
bool Game_RefreshLaunchState();
void Net_Lock();
void Net_Unlock();
struct NetLock {
    __forceinline NetLock() { Net_Lock(); }
    __forceinline ~NetLock() { Net_Unlock(); }
};
struct SessionV {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual int MaxPlayers();
};
struct Session {
    char pad00[0x68];
    int state;
};
struct Table {
    char data[0x35118 - 0x68];
    int CountFreeSlots(int);
};
void Net_DispatchMessageByType(Table*);
struct Rules { int SelectBySize(int); };
struct Manager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Rules* GetRules();
};
struct Timer { double Seconds(); };
struct Scene {
    int handle;
    void Play(int, int, int, int, int);
};
struct Network {
    int pad[3];
    unsigned type;
    __forceinline bool IsTypeTwo() const { if (type >= 3) return false; return type == 2; }
};
struct Current { char pad[0x6c]; int state; };
extern Session g_session;
extern Timer* g_timer;
extern Network* g_net;
extern Manager* g_manager;
extern Current* g_current;
extern bool g_connecting, g_skipWait, g_enabled, g_busy;

struct CPublicMatch_Connecting {
    int vtable;
    Scene scene;
    char pad08[0x26 - 8];
    bool enabled;
    char pad27[5];
    int next, transition;
    char pad34[0x54 - 0x34];
    int searching, endSearching, connecting, endConnecting;
    bool flag64, showingWait;
    char pad66[2];
    Table table;
    int waiting, endWaiting;
    bool showingSearch, notified;
    int players, source, singular, plural;
    char pad35134[0x18];
    int label, index, stage3;
    double start;
    bool blocked;
    void HandleEndSearching();
    void vf12();
};

// FUNCTION: 004379c0
void CPublicMatch_Connecting::vf12() {
    enabled = true;
    if (Game_RefreshLaunchState()) {
        Net_DispatchMessageByType(&table);
        int count = table.CountFreeSlots(1);
        count += table.CountFreeSlots(0);
        Rules* rules = g_manager->GetRules();
        bool ready = false;
        int limit;
        {
            NetLock lock;
            if (g_session.state == 7) ready = true;
            limit = rules->SelectBySize(((SessionV*)&g_session)->MaxPlayers());
        }
        if (g_connecting) {
            g_connecting = false;
            start = g_timer->Seconds();
        } else if (count == 0 && start == -1.0 && !showingSearch) {
            scene.Play(searching, endSearching, endSearching, 0, 1);
            showingSearch = true;
        }
        if (count > 0 && count < limit && !g_skipWait) {
            if (!showingWait && g_timer->Seconds() - start > 2.0) {
                scene.Play(waiting, waiting, endWaiting, 0, 1);
                showingWait = true;
                Wrap_StoreDwordInvokeC(label, 0);
            }
            int remaining = limit - count;
            int& suffix = remaining == 1 ? singular : plural;
            Text message;
            FormatWideStringAlloc(&message, XuiGetText(source), remaining, XuiGetText(suffix));
            XuiSetText(players, message.ptr);
            int root = 0, group = 0;
            XuiGetChild(stage3, &root);
            int capacity = ((SessionV*)&g_session)->MaxPlayers();
            const wchar_t* size;
            if (capacity <= 6) size = L"size6";
            else if (capacity <= 8) size = L"size8";
            else if (capacity <= 12) size = L"size12";
            else size = L"size16";
            XuiSetRange(stage3, size, size, size);
            XuiFind(root, size, &group);
            if (group) {
                int list = 0;
                XuiGetChild(group, &list);
                if (list) {
                    for (int i = 1; i <= capacity; ++i) {
                        Name name;
                        int player = 0;
                        FormatWideStringAlloc(&name, L"player%d", i);
                        XuiFind(list, name.ptr, &player);
                        if (player) Wrap_StoreDwordInvokeC(player, i <= count);
                    }
                }
            }
        } else if (ready && (count >= limit || g_skipWait)) {
            Shell_SwitchScreenTransition(next, transition, 1);
        }
    } else if (g_enabled && !g_busy && g_current && !g_current->state && !blocked) {
        PostSingleIntCommand(15, 0, Size(4));
        Wrap_ErrCode1(1);
        Wrap_ErrCode5();
        if (!notified) {
            notified = true;
            if (g_net->IsTypeTwo())
                PostSceneCommand(scene.handle, 14);
            else
                PostSceneCommand(scene.handle, 35);
        }
    }
    HandleEndSearching();
}
