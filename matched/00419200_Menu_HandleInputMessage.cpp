// STATUS: MATCH
// DOES: [Menus] Passes the buttons and sticks of the controller on to the menus.
// NAME: XuiInput_SendController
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
    char f4;
    char pad0;
    char pad1;
    char pad2;
    int f8;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, char a0) {
    Rec_Init(self, 0x7e5);
    SetPtr(self, p, 0xc);
    p->f4 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Query_GetValueIfOk(int h, char v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m) < 0 ? 0 : d.f0;
}

struct Timer { double GetSeconds(); };
extern Timer* g_timer;              // 0x126dee8
extern double g_lastInputTime;      // 0x11b6428
extern bool g_inputBlocked;         // 0x11b6415

struct Slot { int v; Slot(int x) : v(x) {} Slot(const Slot& o) : v(o.v) {} };
bool Netlib_CheckUserSlot(Slot s);  // 0x4148a0

struct Ctl {
    char pad[0x14];
    int f14;
    int f18;
    void SetFlagAndRefresh(int f);  // 0x427ca0
};
struct Menu {
    char pad[0x64];
    Ctl* f64;
    Ctl* f68;
    void ActivateCurrentItem();     // 0x410320
};
extern Menu* g_menu;                // 0x11b63d8
extern Ctl* g_ctlA;                 // 0x11e2300
extern Ctl* g_ctlB;                 // 0x11e6fc0
struct Scene { bool HandleMessage(int msg, int a, int b); };
extern Scene* g_scene;              // 0x11e5708
extern int g_menuFlag;              // 0x11b640c
extern char g_menuFlag2;            // 0x11b6408
void Map_EventCodeToSoundId(int msg);   // 0x712e20

struct NetSess { bool IsLast(); bool IsStateSet(); };
extern NetSess* g_netSess;          // 0x194352c
void Net_ForwardIfConnected(int a);     // 0x711cb0

struct Node { void ForwardFlagToVtable(unsigned char f); };
extern Node* g_node;                // 0x11e37a0

int Get_Global019885c4();
int __stdcall XuiGetClass(int h);
int __stdcall XuiFindClass(const wchar_t* name);
int __stdcall XuiClassDerivesFrom(int cls, int base);
int __stdcall XuiFindPath(int h, int a, int b, int c);
int __stdcall XuiRegisterSlot(int h);
int __stdcall XuiApplyKey(void* k);

struct KeyMsg { short msg; short pad; short a; char b; };

// FUNCTION: 00419200
bool Menu_HandleInputMessage(int msg, int a, int b)
{
    g_lastInputTime = g_timer->GetSeconds();
    if (g_inputBlocked || Netlib_CheckUserSlot(Slot(b)))
        return true;
    Ctl* c = g_menu->f68;
    if (c != 0 && c != g_ctlA && c != g_ctlB)
        Map_EventCodeToSoundId(msg);
    g_menuFlag = 1;
    if (g_menu->f68 != 0 && g_menu->f68 == (Ctl*)g_scene && g_menu->f64 == 0 &&
        g_scene->HandleMessage(msg, a, b))
        return true;
    if ((msg == 0x5815 || msg == 0x5801) && g_netSess != 0 && g_netSess->IsLast() && g_netSess->IsStateSet()) {
        Net_ForwardIfConnected(b);
        return true;
    }
    if (msg == 0x5803) {
        if (g_menu->f64) Query_GetValueIfOk(g_menu->f64->f14, -1);
        else Query_GetValueIfOk(g_menu->f68->f14, -1);
    } else if (msg == 0x5802) {
        if (g_menu->f64) Query_GetValueIfOk(g_menu->f64->f18, -1);
        else Query_GetValueIfOk(g_menu->f68->f18, -1);
    }
    KeyMsg k;
    k.b = (char)b;
    k.a = (short)a;
    k.msg = (short)msg;
    int h = Get_Global019885c4();
    int cls = XuiGetClass(h);
    if (!XuiClassDerivesFrom(cls, XuiFindClass(L"XuiButton")) &&
        !XuiClassDerivesFrom(cls, XuiFindClass(L"XuiCheckbox")) &&
        !XuiClassDerivesFrom(cls, XuiFindClass(L"XuiList")) &&
        !XuiClassDerivesFrom(cls, XuiFindClass(L"XuiScrollEnd")) &&
        !XuiClassDerivesFrom(cls, XuiFindClass(L"XuiSlider")) &&
        !XuiClassDerivesFrom(cls, XuiFindClass(L"XuiEdit"))) {
        if (g_menu->f64) g_menu->f64->SetFlagAndRefresh(0);
        else g_menu->f68->SetFlagAndRefresh(0);
        g_menu->ActivateCurrentItem();
        return false;
    }
    g_menu->ActivateCurrentItem();
    if (msg == 0x5800 && g_node != 0 && (Node*)g_menu->f64 == g_node) {
        g_node->ForwardFlagToVtable(0xff);
        return false;
    }
    g_menuFlag2 = 0;
    if ((msg == 0x5810 || msg == 0x5811) && XuiClassDerivesFrom(cls, XuiFindClass(L"XuiEdit"))) {
        XuiRegisterSlot(XuiFindPath(h, msg != 0x5810, 0, 1));
        return false;
    }
    return XuiApplyKey(&k) == 0;
}
