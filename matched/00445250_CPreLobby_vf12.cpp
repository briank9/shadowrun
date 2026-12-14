// STATUS: 99.8% only the 2nd map find() return temp slot differs (ours [esp+0x1c], orig reuses [esp+0x20]); tried scopes, named temps, inline helpers, iterator copy ctor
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
struct Data {
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_InitSlotCInvoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t* b, unsigned n, const wchar_t* f, ...);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                     // 0x11e86d8

struct NS {
    char* s;
    NS(const NS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    ~NS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); }
    long* Rc() const { return (long*)(s - 4); }
};
struct WS {
    wchar_t* s;
    WS() : s(0) {}
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
    long* Rc() const { return (long*)((char*)s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    __declspec(noalias) WS& operator=(const WS& o) throw();                       // 0x4012a8
};
WS String_AssignFromUtf8(const NS& src);                 // 0x469880

__declspec(noalias) int __stdcall Xui_SetRangeChecked(int h, wchar_t* a, wchar_t* b, wchar_t* c);   // 0xb82f00
int __stdcall Xui_ForwardToBf02Checked(int h, const wchar_t* s);                // 0xb81a47

struct Id { int a; int b; };
struct Entry { char pad[0x14]; NS name; };
struct ObfField { int v; const wchar_t* Decode(); };            // 0x4ea990
struct Profile { char pad[0x34c]; ObfField f34c; ObfField f350; Entry* GetEntry(Id* id); /* 0x744dc0 */ };

struct Svc {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual Profile* Get();                              // +0x90
};
extern Svc* g_svc;                                       // 0x1277b7c

struct MNode { MNode* l; MNode* p; MNode* r; int key; int val; };
struct MIter { MNode* _Ptr; };
struct IntMap {
    int comp; MNode* head; unsigned size;
    MIter find(const int& k);                            // 0x4451e0
    MNode* Find(const int& k) { return find(k)._Ptr; }
};
struct Sub { char pad[0x20]; Id id; char pad_28[0x70 - 0x28]; IntMap map; };
struct Game {
    Sub* GetSub();               // 0x680cd0
    char pad[0x68];
    int state;                   // +0x68
};
extern Game g_game;              // 0x193e520
extern int g_63f4;               // 0x11b63f4
extern int g_127905c;
extern char g_b63dd;
extern char g_1268cf8;
extern const int g_key1, g_key2; // 0xf0a970/4
extern const wchar_t g_emptyStr[];   // 0xf0d35c
extern const wchar_t g_str162bc[];

struct CSRLogo {
    void vf12();                 // 0x4279d0
};
struct CPreLobby : CSRLogo {
    char pad_0[0x5c];
    int f5c;                     // +0x5c
    int f60;                     // +0x60
    int pad_64;
    int f68;                     // +0x68
    int pad_6c;
    int f70;                     // +0x70
    int f74;                     // +0x74
    char pad_78[0x10];
    wchar_t buf[0x104];          // +0x88
    void vf12();
};

// FUNCTION: 00445250
void CPreLobby::vf12() {
    if (g_game.state == 7) {
        Sub* sub = g_game.GetSub();
        Id id = sub->id;
        Entry* e = g_svc->Get()->GetEntry(&id);
        if (e) {
            NS name(e->name);
            WS w;
            w = String_AssignFromUtf8(name);
            Xui_SetRangeChecked(f68, w.s, w.s, w.s);
        }
        if (g_63f4 == 0) {
            Wrap_InitSlotCInvoke(f70, 1);
            Wrap_InitSlotCInvoke(f74, 0);
        } else if (g_63f4 == 1) {
            Wrap_InitSlotCInvoke(f70, 0);
            Wrap_InitSlotCInvoke(f74, 1);
        }
        if (g_127905c != 0 && g_b63dd != 0) {
            int a = 0, b = 0;
            MNode* n1 = sub->map.Find(g_key1);
            MNode* end = sub->map.head;
            if (n1 != end) a = n1->val;
            MNode* n2 = sub->map.Find(g_key2);
            if (n2 != end) b = n2->val;
            Profile* pr = g_svc->Get();
            const wchar_t* s1 = pr->f34c.Decode();
            const wchar_t* s2 = pr->f350.Decode();
            if (g_1268cf8 == 8) s2 = g_str162bc;
            if (a >= b) swprintf_s(buf, 0x104, L"%s:%d %s:%d", s2, a, s1, b);
            else swprintf_s(buf, 0x104, L"%s:%d %s:%d", s1, b, s2, a);
            Xui_ForwardToBf02Checked(f60, buf);
            Wrap_InitSlotCInvoke(f5c, 1);
        } else {
            Xui_ForwardToBf02Checked(f60, g_emptyStr);
            Wrap_InitSlotCInvoke(f5c, 0);
        }
    }
    CSRLogo::vf12();
}
