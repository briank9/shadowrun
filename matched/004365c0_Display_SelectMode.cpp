// STATUS: MATCH
// DOES: [Menus] Starts the training chapter that the player chose: first its picture story, or the question how good the bots should be.
// NAME: CTrainingGameList::OnItemClicked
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
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Lookup_ReadOutViaHandle_004352e0(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ReadAssignedValue(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Data_2 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Query_GetIntOrZeroB(int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct SlotData {
    int f0;
};
static __declspec(noinline) void SlotHelper(TaggedRec* self, SlotData* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_InitSlotInvoke(int h, int v) {
    TaggedRec m; SlotData d;
    SlotHelper(&m, &d, v);
    return Send(h, &m);
}
struct List { int pad, handle; };
extern List *g_list, *g_chapters;
extern bool g_pending, g_special, g_last;
extern int g_chapterTable[];
extern __int64 g_chapter;
struct Scene { char pad[0x2c]; int dest; };
extern Scene* g_scene;
struct Tag { int v; Tag(int x) : v(x) {} };
void Wrap_CtorErrorCode19(int);
void Wrap_CtorCall7(int);
int Transition1(int, Tag, int); int Transition2(int, Tag, int);
int Transition3(int, Tag, int); int Transition4(int, Tag, int);
int Transition5(int, Tag, int); int Transition6(int, Tag, int);
int SpecialTransition(int, Tag, int);
struct Player { char pad[0x2d0]; int id; };
extern Player* g_player;
struct Settings {
    char pad[0xa1];
    bool enabled;
    char padA2[0x52];
    bool option1, option2, option3;
};
struct Cache { Settings* Get(int* key); };
extern Cache g_cache;
struct Panel {
    int pad, handle, action;
    int SelectMode(int id, int unused, int* handled);
};

// FUNCTION: 004365c0
int Panel::SelectMode(int id, int unused, int* handled) {
    if (g_pending) {
        *handled = 1;
        return 0;
    }
    int i = 0;
    for (; i < Query_GetIntOrZeroB(g_list->handle); ++i) {
        if (id == Wrap_ReadAssignedValue(g_list->handle, i)) goto found;
    }
    return 0;
found:
    if (i >= 0) {
        Wrap_InitSlotInvoke(handle, i);
        g_chapter = g_chapterTable[i];
        g_pending = true;
        g_special = i == 1;
        g_last = Lookup_ReadOutViaHandle_004352e0(g_chapters->handle, 0) == 5;
        Wrap_CtorErrorCode19(g_scene->dest);
        Wrap_CtorCall7((int)g_chapter);
        int key = g_player->id;
        Settings* s = g_cache.Get(&key);
        if (!g_special) {
            switch (action) {
            case 1:
                s->option1 = true;
                s->enabled = true;
                Transition1(g_scene->dest, Tag(4), 1);
                break;
            case 2:
                s->option2 = true;
                s->enabled = true;
                Transition2(g_scene->dest, Tag(4), 1);
                break;
            case 3:
                s->option3 = true;
                s->enabled = true;
                Transition3(g_scene->dest, Tag(4), 1);
                break;
            case 4:
                Transition4(g_scene->dest, Tag(4), 1);
                break;
            case 5:
                Transition5(g_scene->dest, Tag(4), 1);
                break;
            case 6:
                Transition6(g_scene->dest, Tag(4), 1);
                break;
            }
        } else {
            SpecialTransition(g_scene->dest, Tag(4), 1);
        }
        *handled = 1;
    }
    return 0;
}
