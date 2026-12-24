// STATUS: MATCH
// DOES: [Menus] Shows the rows of the server list as alive or dead, depending on whether the server answers.
// NAME: CXUIDedicatedServerList::UpdateRowLooks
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
    int f4;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Query_ReturnFieldAfterScratch(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    Send(h, &m);
    return d.f4;
}

struct Player { char reserved[0x144]; unsigned char flags; };
extern int Count(int);
extern void SendLabel(int, const wchar_t*);
extern void Release(int);
struct UI {
    int reserved, list;
    char gap[0x18];
    Player** players;
    void RefreshAliveDeadLabels();
};

// FUNCTION: 00456ab0 ?RefreshAliveDeadLabels@UI@@QAEXXZ
void UI::RefreshAliveDeadLabels() {
    for (int i = 0; i < Count(list); ++i) {
        unsigned char alive = (players[i]->flags >> 6) & 1;
        int item = Query_ReturnFieldAfterScratch(list, i);
        SendLabel(item, alive ? L"Alive" : L"Dead");
        if (item)
            Release(item);
    }
}
