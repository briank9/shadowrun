// STATUS: MATCH
// DOES: [Menus] Shows a random hint on the loading screen that was not among the last ten.
// NAME: FinalLoading::ShowRandomHint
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
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// 0x4405a0
static __declspec(noinline) int Wrap_ResolveAndInvokeVec4(int h, const wchar_t* v) {
    TaggedRec m; Data d;
    Helper(&m, &d, 0, 0, 0, (int)v);
    return Send(Resolve(h), &m);
}

#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap; // 0x11e86d8
struct RcWStr {
    wchar_t* s;
    RcWStr() : s(0) {}
    RcWStr& operator=(const wchar_t* src); // 0x467860
    long* Rc() const { return (long*)((char*)s - 4); }
    ~RcWStr() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};

struct Timer { double Seconds(); };
extern Timer* g_timer; // 0x126dee8
int Rand_NextWord(); // 0x487f60
long __stdcall XuiElementGetChildById(int h, const wchar_t* id, int* out); // 0xb813d2
const wchar_t* __stdcall XuiGetText(int h); // 0xb81a6f
extern unsigned char g_language; // 0x1268cf8
extern const wchar_t* g_tipIds[73]; // 0x10f0148
extern const wchar_t g_dwarf4[]; // 0x00f15130
extern const wchar_t g_economy1[]; // 0x00f150a0
extern const wchar_t g_enhancedvision2[]; // 0x00f15048
extern const wchar_t g_gameplaytips3[]; // 0x00f14fd0
extern const wchar_t g_gametypes1[]; // 0x00f14f48
extern const wchar_t g_gametype2[]; // 0x00f14ea8
extern const wchar_t g_gametypes3[]; // 0x00f14e28
extern const wchar_t g_gust2[]; // 0x00f14db8
extern const wchar_t g_gust3[]; // 0x00f14d60
extern const wchar_t g_human1[]; // 0x00f14d08
extern const wchar_t g_human2[]; // 0x00f14ca8
extern const wchar_t g_karma2[]; // 0x00f14c58
extern const wchar_t g_quickcasting1[]; // 0x00f14be0
extern const wchar_t g_strangle1[]; // 0x00f14b58
extern const wchar_t g_strangle3[]; // 0x00f14b00

struct Loadout {
    char pad[0x58];
    int textControl;
    char pad5c[0x7c-0x5c];
    int root;
    int item;
    int history[10];
    char padaC[4];
    double lastChange;
    void PickUniqueItem();
};

// FUNCTION: 004408a0
void Loadout::PickUniqueItem() {
    lastChange = g_timer->Seconds();
    int index;
    do {
        index = Rand_NextWord() % 73;
        for (int i = 0; i < 10; ++i) {
            if (history[i] == index)
                index = -1;
            if (history[i] == -1) {
                history[i] = index;
                break;
            }
        }
    } while (index == -1);

    XuiElementGetChildById(root, g_tipIds[index], &item);
    int language = g_language;
    RcWStr tip;
    tip = XuiGetText(item);
    if (language == 6) {
        const wchar_t* id = g_tipIds[index];
        if (!wcscmp(id, L"dwarf4")) tip = g_dwarf4;
        else if (!wcscmp(id, L"economy1")) tip = g_economy1;
        else if (!wcscmp(id, L"enhancedvision2")) tip = g_enhancedvision2;
        else if (!wcscmp(id, L"gameplaytips3")) tip = g_gameplaytips3;
        else if (!wcscmp(id, L"gametypes1")) tip = g_gametypes1;
        else if (!wcscmp(id, L"gametype2")) tip = g_gametype2;
        else if (!wcscmp(id, L"gametypes3")) tip = g_gametypes3;
        else if (!wcscmp(id, L"gust2")) tip = g_gust2;
        else if (!wcscmp(id, L"gust3")) tip = g_gust3;
        else if (!wcscmp(id, L"human1")) tip = g_human1;
        else if (!wcscmp(id, L"human2")) tip = g_human2;
        else if (!wcscmp(id, L"karma2")) tip = g_karma2;
        else if (!wcscmp(id, L"quickcasting1")) tip = g_quickcasting1;
        else if (!wcscmp(id, L"strangle1")) tip = g_strangle1;
        else if (!wcscmp(id, L"strangle3")) tip = g_strangle3;
    }
    Wrap_ResolveAndInvokeVec4(textControl, tip.s);
}
