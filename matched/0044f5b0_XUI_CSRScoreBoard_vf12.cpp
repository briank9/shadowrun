// STATUS: MATCH
// DOES: [Menus] Updates the scoreboard each frame: which list shows which team, and the log texts after the match.
// NAME: XUI::CSRScoreBoard::Update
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
static __declspec(noinline) int Wrap_ZeroSetDwordInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
extern "C" void __cdecl Ui_Reset(void* p);
struct Pl { char pad[0xa8]; int fa8; };
extern Pl* g_pl;
extern int g_db0, g_db4;
struct CSRScoreBoard { char pad[0x60]; int f60; int f64; char pad68[0x70 - 0x68]; int f70; int f74; char f78[0xb0 - 0x78]; int fb0; void f44f4d0(); void vf12(); };
// FUNCTION: 0044f5b0
void CSRScoreBoard::vf12() {
    Ui_Reset(f78);
    f44f4d0();
    if (g_pl && g_pl->fa8 == 9) {
        Wrap_ZeroSetDwordInvoke(f70, 1);
        Wrap_ZeroSetDwordInvoke(f74, 1);
    }
    if (g_db0 && g_db4) {
        if (fb0 == 0) { f60 = g_db0; f64 = g_db4; }
        else { f64 = g_db0; f60 = g_db4; }
    } else {
        f64 = 0; f60 = 0;
    }
    f60 = g_db0;
    f64 = g_db4;
}
