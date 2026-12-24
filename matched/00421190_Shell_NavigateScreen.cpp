// STATUS: MATCH
// DOES: [Menus] Opens the screen that asks for the kind of connection of a private match; when it is already open, only its forward or backward animation is played.
// NAME: ConnectionTypeScreen_Open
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
    Rec_Init(self, 0x13);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall XuiElementFindNamedFrame(int hObj, const wchar_t* name, int* frame);
int __stdcall XuiElementPlayTimeline(int hObj, int start, int initial, int stop, int loop, int recurse);
struct Scene { int f0; int h; char pad8[0x1f]; char f27; char f28; char pad29[3]; int f2c; int f30; };
struct Mgr { char pad[0x64]; Scene* f64; Scene* f68; int Load(const wchar_t* name, void* p, int a, int b, int c, int d); };
extern Scene* g_scene;
extern Mgr* g_mgr;
extern char g_sceneDesc[];
extern const wchar_t s_in1[], s_in2[], s_out1[], s_out2[], s_file[];
struct Pair { int a; int b; };
// FUNCTION: 00421190
int Shell_NavigateScreen(int a, int b, bool flag) {
    if (g_scene) {
        Mgr* mg = g_mgr;
        if (mg->f68 == g_scene && mg->f64 == 0) return 0;
        if (mg->f64 == g_scene) return 0;
        g_scene->f2c = a;
        g_scene->f30 = b;
        Pair pr; pr.a = a; pr.b = b;
        TaggedRec m; Data d;
        Helper(&m, &d, (int)&pr);
        int res = Send(g_scene->h, &m);
        int x, y;
        if (flag) {
            if (XuiElementFindNamedFrame(g_scene->h, s_in1, &x) == 0 && XuiElementFindNamedFrame(g_scene->h, s_in2, &y) == 0
                && x != -1 && y != -1)
                XuiElementPlayTimeline(g_scene->h, x, x, y, 0, 1);
        } else {
            if (XuiElementFindNamedFrame(g_scene->h, s_out1, &x) == 0 && XuiElementFindNamedFrame(g_scene->h, s_out2, &y) == 0
                && x != -1 && y != -1)
                XuiElementPlayTimeline(g_scene->h, x, x, y, 0, 1);
        }
        return res;
    }
    int r = g_mgr->Load(s_file, g_sceneDesc, 1, 0, a, b);
    if (r == 0 && g_scene) { g_scene->f27 = 1; g_scene->f28 = 0; }
    return r;
}
