// STATUS: MATCH
// DOES: [Menus] Refreshes the server list and keeps the chosen server.
// NAME: CXUIDedicatedServerList::Refresh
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
struct Data { int f0; int f4; };
static __declspec(noinline) void Helper0(TaggedRec* self, Data* p, int t) {
    Rec_Init(self, t);
    SetPtr(self, p, 0x8);
}
static __declspec(noinline) void Helper1(TaggedRec* self, Data* p, int a0, int t) {
    Rec_Init(self, t);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) void Helper2(TaggedRec* self, Data* p, int a0, int a1, int t) {
    Rec_Init(self, t);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
int __stdcall Send(int h, TaggedRec* m);

static __declspec(noinline) int XuiListGetCurSel(int h, int* out) {
    TaggedRec m; Data d;
    Helper0(&m, &d, 0x7d7);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
static __declspec(noinline) int XuiListSetCurSel(int h, int v) {
    TaggedRec m; Data d;
    Helper1(&m, &d, v, 0x7d8);
    return Send(h, &m);
}
static __declspec(noinline) int XuiListGetItemControl(int h, int v) {
    TaggedRec m; Data d;
    Helper1(&m, &d, v, 0x7d9);
    Send(h, &m);
    return d.f4;
}
static __declspec(noinline) int XuiListGetItemCount(int h) {
    TaggedRec m; Data d;
    Helper1(&m, &d, 0, 0x7dc);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
static __declspec(noinline) int XuiListInsertItems(int h, int v0, int v1) {
    TaggedRec m; Data d;
    Helper2(&m, &d, v0, v1, 0x7dd);
    return Send(h, &m);
}
static __declspec(noinline) int XuiListDeleteItems(int h, int v0, int v1) {
    TaggedRec m; Data d;
    Helper2(&m, &d, v0, v1, 0x7de);
    return Send(h, &m);
}

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct CSLock {
    int cs[6];
    long count;
    void Lock() { EnterCriticalSection(this); InterlockedIncrement(&count); }
    void Unlock() { InterlockedDecrement(&count); LeaveCriticalSection(this); }
};
struct Game {
    char pad_0[0x18];
    CSLock lock;
    char pad_34[0x50 - 0x34];
    int x50;
    void ReleaseArray(int);
};
extern Game* g_game;

struct Pair { int a; int b; };
struct PtrList { int d; };
int PtrList_FindPairIndex(int a, int b, PtrList* l);
int __stdcall Xui_SetFieldByName(int ctl, int i);

struct Window {
    int vt;
    int hList;
    int count;
    char pad_c[0x18 - 0xc];
    PtrList list;
    int pad_1c;
    Pair** items;
    char pad_24[0x38 - 0x24];
    int x38;
    char pad_3c[0x44 - 0x3c];
    bool reload;
    bool dirty;
    bool release;
    bool GetItem(int i, Pair* out) {
        if (i >= 0 && i < count) { *out = *items[i]; return true; }
        return false;
    }
    bool CanUpdate();
    void Fill(int* p);
    void Layout();
    void RefreshLabels();
    void LoadPictures();
    int ProcessPendingUpdate();
};

// FUNCTION: 0045afc0
int Window::ProcessPendingUpdate()
{
    dirty |= (CanUpdate() && x38 == 0);
    if (reload || dirty) {
        int sel = XuiListGetCurSel(hList, 0);
        Pair pr;
        pr.a = -1;
        pr.b = -1;
        bool found = sel >= 0 && sel < count;
        if (found)
            pr = *items[sel];
        if (reload) {
            Game* g = g_game;
            g->lock.Lock();
            Fill(&g->x50);
            g->lock.Unlock();
            if (release)
                g->ReleaseArray(0);
            reload = false;
            dirty = true;
            XuiListDeleteItems(hList, 0, XuiListGetItemCount(hList));
            XuiListInsertItems(hList, 0, count);
            for (int i = 0; i < count; i++)
                Xui_SetFieldByName(XuiListGetItemControl(hList, i), i);
        }
        if (dirty) {
            Layout();
            RefreshLabels();
            dirty = false;
        }
        LoadPictures();
        if (found) {
            int r = PtrList_FindPairIndex(pr.a, pr.b, &list);
#define MIN_(a,b) ((a) < (b) ? (a) : (b))
#define MAX_(a,b) ((a) > (b) ? (a) : (b))
            if (r != -1)
                sel = r;
            else
                sel = MAX_(MIN_(sel, count - 1), 0);
        }
        XuiListSetCurSel(hList, sel);
    }
    return 0;
}
