// STATUS: MATCH
// DOES: [Menus] Decides which buttons of the public lobby are shown for host, guest and during the countdown.
// NAME: CPublicLobby::UpdateButtons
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
struct Data_0 {
    int f0;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_StoreFirstInvoke_00429c60(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
void Lock_Enter();
void Lock_Leave();
struct Guard { Guard() { Lock_Enter(); } ~Guard() { Lock_Leave(); } };
struct Svc { bool f682d10(); };
extern Svc g_svc;
extern int g_svcBusy;
extern char g_63ed;
struct Base { void f427ca0(int h); };
struct CPublicLobby : Base { char pad[0x48]; int f48; char pad4c[0x50 - 0x4c]; char f50; char pad51[0x3510c - 0x51]; int f3510c, f35110, f35114; char pad35118[0x35120 - 0x35118]; int f35120; char pad35124[0x35168 - 0x35124]; int f35168; char pad3516c[0x3517c - 0x3516c]; char f3517c; char f3517d; char f3517e;
    void vf13(); };
// FUNCTION: 0042a3c0
void CPublicLobby::vf13() {
    f50 = 1;
    f427ca0(f48);
    bool busy = false;
    {
        Guard g;
        if (g_svcBusy == 7) busy = g_svc.f682d10();
    }
    if (!g_63ed && !busy) {
        Wrap_StoreFirstInvoke_00429c60(f3510c, 0);
        Wrap_StoreFirstInvoke_00429c60(f35110, 0);
        Wrap_StoreFirstInvoke_00429c60(f35114, 0);
        Wrap_StoreFirstInvoke_00429c60(f35120, 0);
        return;
    }
    if (f3517c) {
        if (f3517e) Wrap_StoreFirstInvoke_00429c60(f35168, 1);
        else Wrap_StoreFirstInvoke_00429c60(f3510c, 1);
        Wrap_StoreFirstInvoke_00429c60(f35114, 1);
        Wrap_StoreFirstInvoke_00429c60(f35120, 1);
        Wrap_StoreFirstInvoke_00429c60(f35110, 0);
        return;
    }
    Wrap_StoreFirstInvoke_00429c60(f3510c, 0);
    Wrap_StoreFirstInvoke_00429c60(f35114, 0);
    Wrap_StoreFirstInvoke_00429c60(f35120, 0);
    Wrap_StoreFirstInvoke_00429c60(f35110, 1);
}
