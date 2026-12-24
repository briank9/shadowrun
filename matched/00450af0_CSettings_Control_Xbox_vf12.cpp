// STATUS: MATCH
// DOES: [Menus] Updates the controller settings screen each frame.
// NAME: CSettings_Control_Xbox::Update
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
static __declspec(noinline) int Probe_TryStagedInit(int h, int v) {   // 0x450580
    int r = CallA(h, v);
    if (r < 0) return r;
    if (!InRange(h, v)) return CallB(h, v);
    return r;
}

struct Profile {
    char d[0x114];
    int At(int off) const { return *(const int*)(d + off); }
    Profile();     // 0x415400
    ~Profile();    // 0x413080
};
void __cdecl Profile_InitGenericDefaults(Profile* p);            // 0x74b650
void __cdecl Players_InitAppearanceTable(void* p);                // 0x74b320
void __cdecl UI_TransitionToSceneB(int a, int b, int c);          // 0x450700
int __stdcall Xui_QueryStringPropertyChecked(int h, int* out);   // 0xb8163b
int __stdcall Xui_SetElementByName(int h, int v);                 // 0xb81cd7
extern int g_ctlTable[];          // 0x10f04c8
extern char g_xboxFlag;           // 0x11b6415
struct Players { char pad[0x2d0]; unsigned cur; };
extern Players* g_players;        // 0x1279fd8

struct CSRLogo {
    void vf12();   // 0x4279d0
};
struct CSettings_Control_Xbox : CSRLogo {
    int f0;
    int scene;                      // +0x4
    char pad8[0x26 - 0x8];
    char f26;
    char pad27[0x2c - 0x27];
    int f2c, f30;
    char pad34[0x54 - 0x34];
    int f54, f58, f5c, f60, f64, f68, f6c, f70;
    char f74[4];
    int f78[4], f88[4], f98[4], fa8[4], fb8[4];
    char padc8[0x178 - 0xc8];
    char f178[4];
    char pad17c[0x188 - 0x17c];
    char f188;
    char f189;
    void vf12();
};

// FUNCTION: 00450af0
void CSettings_Control_Xbox::vf12()
{
    if (g_xboxFlag) {
        int v = 0;
        Xui_QueryStringPropertyChecked(scene, &v);
        if (v != 0 && *(int*)(v + 4) == 1) g_xboxFlag = 0;
    }
    if (f189) {
        Profile p;
        Profile_InitGenericDefaults(&p);
        Probe_TryStagedInit(f54, g_ctlTable[p.At(4)]);
        Probe_TryStagedInit(f58, g_ctlTable[p.At(0x14)]);
        Probe_TryStagedInit(f5c, p.At(0x24));
        Xui_SetElementByName(f60, p.At(0x34));
        Xui_SetElementByName(f64, p.At(0x44));
        Probe_TryStagedInit(f68, 0);
        f189 = 0;
    }
    if (f26) {
        Players_InitAppearanceTable(f74);
        unsigned i = g_players->cur;
        if (i < 4) {
            Probe_TryStagedInit(f54, g_ctlTable[f78[i] + 2]);
            Probe_TryStagedInit(f58, g_ctlTable[f88[i] + 2]);
            Probe_TryStagedInit(f5c, f98[i]);
            Probe_TryStagedInit(f68, f178[i] == 0);
            Xui_SetElementByName(f60, fa8[i]);
            Xui_SetElementByName(f64, fb8[i]);
            f26 = 0;
        }
    }
    if (f188) {
        UI_TransitionToSceneB(f2c, f30, 1);
        f26 = 1;
        f188 = 0;
    }
    CSRLogo::vf12();
}
