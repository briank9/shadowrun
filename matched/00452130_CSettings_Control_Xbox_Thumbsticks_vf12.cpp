// STATUS: MATCH
// DOES: [Menus] Updates the settings screen for the controller sticks each frame.
// NAME: CSettings_Control_Xbox_Thumbsticks::Update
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
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2 {
    int f0;
};
static __declspec(noinline) void Helper2(TaggedRec* self, Data2* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int CallA(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB(int h, int v) {
    TaggedRec m; Data2 d;
    Helper2(&m, &d, v);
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
static __declspec(noinline) int Probe_FirstValidResult(int h, int v) {
    int r = CallA(h, v);
    if (r < 0) return r;
    if (!InRange(h, v)) return CallB(h, v);
    return r;
}

struct Player {
    char pad[0x20];
    unsigned index;
};
extern Player *g_player;
void Players_InitAppearanceTable(void *);
void __stdcall Xui_PropagateToChildrenChecked(int, int, int, int, int, int);
struct CSRLogo {
    char pad[4];
    int scene;
    char pad8[0x26 - 8];
    bool refresh;
    char pad27[0x54 - 0x27];
    void vf12();
};
struct CSettings_Control_Xbox_Thumbsticks : CSRLogo {
    int control;
    char table[0x13c - 0x58];
    int choices[4];
    char pad14c[0x20];
    int ids[2];
    void vf12();
};

// FUNCTION: 00452130 ?vf12@CSettings_Control_Xbox_Thumbsticks@@QAEXXZ
void CSettings_Control_Xbox_Thumbsticks::vf12() {
    if (refresh) {
        Players_InitAppearanceTable(table);
        unsigned index = g_player->index;
        if (index < 4) {
            int choice = choices[index];
            if (choice < 0)
                choice = 0;
            else if (choice >= 2)
                choice = 1;
            Probe_FirstValidResult(control, choice);
            int id = ids[choice];
            Xui_PropagateToChildrenChecked(scene, id, id, id + 1, 1, 1);
        }
        refresh = false;
    }
    CSRLogo::vf12();
}
