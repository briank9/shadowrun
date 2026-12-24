// STATUS: MATCH
// DOES: [Menus] Refreshes the lobby while it is drawn and plays the sound and animation of the countdown.
// NAME: CSRBaseLobby::OnRender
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
struct Data_2 {
    int f0;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ObjResetInvoke_00429cf0(int h, int v) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    return Send(h, &m);
}

int Query_GetIntOrZero(int h);                       // 0x429d50
int Wrap_ReadOutViaHandle_00429c30(int h);           // 0x429c30
void Wrap_IfAudioEnabled(const wchar_t* name);       // 0x711bb0
int __stdcall Xui_ForwardToBf02Checked(int h, void* d);   // 0xb81a47
int __stdcall Xui_PropagateToChildrenChecked(void* scene, int a, int b, int c, int d, int e); // 0xb81691

extern char g_11b5bb8[];
extern float g_11b6400;
extern char g_11b63ef;
extern char g_11b63f0;

struct CSRMainMenu {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void vf07(int a, int b);
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    void* xuiScene;          // +0x04
    char pad_8[0x26 - 8];
    char field_26;           // +0x26
    char pad_27[0x48 - 0x27];
    int field_48;            // +0x48
    volatile int field_4c;   // +0x4c
    char pad_50[0x3510c - 0x50];
    int field_3510c;
    char pad_35110[0x35114 - 0x35110];
    int field_35114;
    int field_35118;
    char pad_3511c[0x35130 - 0x3511c];
    int field_35130;
    char pad_35134[0x35148 - 0x35134];
    int field_35148;
    int field_3514c;
    char pad_35150[0x3516c - 0x35150];
    int field_3516c;
    int field_35170;
    int field_35174;
    int field_35178;
    char field_3517c;
    char field_3517d;
    char pad_3517e[2];
    char field_35180;
    char pad_35181[3];
    int field_35184;
    float field_35188;
    int Menu_RefreshTransitionState(bool b);   // 0x42bf60
};

struct CPrivateLobby : CSRMainMenu {
    void vf07(int a, int b);
};

// FUNCTION: 0042c040
void CPrivateLobby::vf07(int a, int b) {
    int s = field_35184;
    if (s == 1) {
        if (Query_GetIntOrZero(field_3514c) > 0) {
            Wrap_ObjResetInvoke_00429cf0(field_35148, -1);
            Wrap_ObjResetInvoke_00429cf0(field_3514c, 0);
        }
        field_35184 = 0;
    } else if (s == 2) {
        if (Query_GetIntOrZero(field_35148) != 0) {
            Wrap_ObjResetInvoke_00429cf0(field_3514c, -1);
            Wrap_ObjResetInvoke_00429cf0(field_35148, 0);
        }
        field_35184 = 0;
    } else if (s == 3) {
        Wrap_ObjResetInvoke_00429cf0(field_3514c, -1);
        Wrap_ObjResetInvoke_00429cf0(field_35148, -1);
        field_35184 = 0;
    }
    Xui_ForwardToBf02Checked(field_35130, g_11b5bb8);
    int t = (int)field_35188;
    if (t != (int)g_11b6400) {
        if (t != -1) Wrap_IfAudioEnabled(L"round_timer");
        field_35188 = g_11b6400;
    }
    if (field_26) {
        bool st = field_35180 == 0;
        field_26 = 0;
        Menu_RefreshTransitionState(st);
        bool changed = false;
        if (field_3517c != g_11b63ef) {
            field_3517c = g_11b63ef;
            changed = true;
        }
        if (field_3517d != g_11b63f0) {
            field_3517d = g_11b63f0;
            changed = true;
        }
        if (changed) {
            int v;
            if (g_11b63ef == 0) {
                Xui_PropagateToChildrenChecked(xuiScene, field_35174, field_35174, field_35178, 0, 1);
                v = field_35118;
            } else {
                Xui_PropagateToChildrenChecked(xuiScene, field_3516c, field_3516c, field_35170, 0, 1);
                v = field_35114;
            }
            field_4c = v;
            field_48 = v;
            field_4c = 0;
            v13();
        }
    }
    if ((Wrap_ReadOutViaHandle_00429c30(field_3510c) != 0 && field_3517c == 0) ||
        (Wrap_ReadOutViaHandle_00429c30(field_3510c) == 0 && field_3517c != 0))
        v13();
    v14();
    CSRMainMenu::vf07(a, b);
}
