// STATUS: MATCH
// DOES: [Menus] Passes a key press of the keyboard on to the menus.
// NAME: XuiInput_SendKeyboard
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
struct QData {
    int f0;
    char f4;
    char pad0;
    char pad1;
    char pad2;
    int f8;
};
static __declspec(noinline) void Helper(TaggedRec* self, QData* p, char a0) {
    Rec_Init(self, 0x7e5);
    SetPtr(self, p, 0xc);
    p->f4 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Query_GetValueIfOk(int h, char v) {
    TaggedRec m; QData d;
    Helper(&m, &d, v);
    return Send(h, &m) < 0 ? 0 : d.f0;
}

extern "C" __declspec(dllimport) short __stdcall GetKeyState(int);
extern "C" __declspec(dllimport) int __stdcall GetKeyboardState(unsigned char*);
extern "C" __declspec(dllimport) int __stdcall ToUnicode(unsigned, unsigned, const unsigned char*, wchar_t*, int, unsigned);

typedef void* HXUICLASS;
HXUICLASS __stdcall XuiFindClass(const wchar_t* name);            // 0xb7acff
HXUICLASS __stdcall XuiGetObjectClass(int h);                     // 0xb755d5
int __stdcall XuiClassDerivesFrom(HXUICLASS a, HXUICLASS b);       // 0xb77ca5
int Get_Global019885c4();                                          // 0xb8099a

struct Keystroke {
    unsigned short vk;
    unsigned short unicode;
    unsigned short flags;
    unsigned char user;
};
int __stdcall Xui_ApplyFlagsToControl(Keystroke* k);               // 0xb82d9e

struct Timer { double GetSeconds(); };   // 0x671f90
extern Timer* g_timer;                   // 0x126dee8
extern double g_11b6428;
extern bool g_binding;                   // 0x11b6415
extern int g_11b640c;
extern char g_11b6408;
extern int g_11e5708;
extern int g_mainMenu;                   // 0x11e1cd8
extern int g_activeId;                   // 0x11e1acc

struct Obj { char pad[0xc]; int fc; void SetFlagAndRefresh(int v); };   // 0x427ca0
struct GameUi {
    char pad[0x64];
    Obj* f64;
    Obj* f68;
    void ActivateCurrentItem();   // 0x410320
    Obj* Current() { return f64 ? f64 : f68; }
    void Select(int v) { Current()->SetFlagAndRefresh(v); }
};
extern GameUi* g_gameUi;   // 0x11b63d8

struct Slot { int v; Slot(int x) : v(x) {} Slot(const Slot& o) : v(o.v) {} };
bool Netlib_CheckUserSlot(Slot s);   // 0x4148a0
void Throw_BadAlloc();               // 0x711e70

// FUNCTION: 00418c20
bool UI_OnKeyMessage(unsigned msg, unsigned w, unsigned short kind, long l)
{
    Keystroke k;
    wchar_t buf[2];
    unsigned char ks[256];
    g_11b6428 = g_timer->GetSeconds();
    if (g_binding)
        goto done;
    if (w != 0x24 && w != 0x1b && Netlib_CheckUserSlot(Slot(0)))
        goto done;
    k.user = 0xff;
    k.flags = kind;
    if (msg == 0x100) {
        if (GetKeyState(0x10) < 0) k.flags |= 8;
        if (GetKeyState(0x11) < 0) k.flags |= 0x10;
        if (GetKeyState(0x12) < 0) k.flags |= 0x20;
    }
    if (g_gameUi->f68 == (Obj*)g_11e5708 && w == 9)
        goto done;
    k.vk = (unsigned short)w;
    k.unicode = 0;
    if (GetKeyboardState(ks) && ToUnicode(w, w, ks, buf, 2, 0) > 0)
        k.unicode = buf[0];
    g_11b640c = 2;
    if (k.unicode == 0x1b) {
        bool notRepeat;
        if ((k.flags & 1) && ((unsigned char)~(unsigned char)((unsigned long)l >> 30) & 1))
            notRepeat = true;
        else
            notRepeat = false;
        bool a;
        if (g_gameUi->f68 == (Obj*)g_mainMenu && g_gameUi->f64 == 0) a = true; else a = false;
        bool b;
        if (g_gameUi->f68 == (Obj*)g_activeId && g_activeId != 0 && g_gameUi->f64 == 0) b = true; else b = false;
        bool menu = a || b;
        if (notRepeat) {
            if (menu) {
                Throw_BadAlloc();
                return true;
            }
            if (g_gameUi->f64 != 0) {
                Query_GetValueIfOk(g_gameUi->f64->fc, -1);
                return true;
            }
            Query_GetValueIfOk(g_gameUi->f68->fc, -1);
        }
        goto done;
    }
    HXUICLASS c = XuiGetObjectClass(Get_Global019885c4());
    if (!XuiClassDerivesFrom(c, XuiFindClass(L"XuiButton")) &&
        !XuiClassDerivesFrom(c, XuiFindClass(L"XuiCheckbox")) &&
        !XuiClassDerivesFrom(c, XuiFindClass(L"XuiList")) &&
        !XuiClassDerivesFrom(c, XuiFindClass(L"XuiScrollEnd")) &&
        !XuiClassDerivesFrom(c, XuiFindClass(L"XuiSlider")) &&
        !XuiClassDerivesFrom(c, XuiFindClass(L"XuiEdit"))) {
        if (g_gameUi->f64) g_gameUi->f64->SetFlagAndRefresh(0); else g_gameUi->f68->SetFlagAndRefresh(0);
        g_gameUi->ActivateCurrentItem();
        return false;
    }
    g_gameUi->ActivateCurrentItem();
    g_11b6408 = 0;
    return Xui_ApplyFlagsToControl(&k) == 0;
done:
    return true;
}
