// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the statistics screen.
// NAME: CStats::OnPress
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
static __declspec(noinline) int Query_GetValueWithOutParam(int h, int* out) {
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
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Query_GetClampedIntZero(int h) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct Data1_2 {
    int f0;
};
static __declspec(noinline) void Helper1_2(TaggedRec* self, Data1_2* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2_2 {
    int f0;
};
static __declspec(noinline) void Helper2_2(TaggedRec* self, Data2_2* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int CallA_2(int h, int v) {
    TaggedRec m; Data1_2 d;
    Helper1_2(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB_2(int h, int v) {
    TaggedRec m; Data2_2 d;
    Helper2_2(&m, &d, v);
    return Send(h, &m);
}
int GetFirst_2(int h);
int GetCount_2(int h);
static __declspec(noinline) int InRange_2(int h, int idx) {
    int first = GetFirst_2(h);
    int cnt = GetCount_2(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Probe_TryPrimaryThenSecondary(int h, int v) {
    int r = CallA_2(h, v);
    if (r < 0) return r;
    if (!InRange_2(h, v)) return CallB_2(h, v);
    return r;
}
struct Data {
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ClearStoreInvokeC(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct PlayerId { unsigned low, high; };
struct PlayerInfo { char pad[0x48]; };
struct StatsPlayer : PlayerInfo, PlayerId {};
struct StatsEntry {
    char pad[0x50];
    StatsPlayer player;
    bool unavailable;
    char tail[0xaf];
};
extern PlayerId g_selected;
extern bool g_flag;
extern const wchar_t* g_labels[];

int __stdcall XuiSetText(int h, const wchar_t*, const wchar_t*, const wchar_t*);
int __stdcall CommitBinding(int h);
void CloseScene(int h, int reason);
struct ScreenId { int code; };
int UIShell_EnterScreen2(int screen, ScreenId next, bool animate);

struct CSRInGameScene {
    int field0, scene, field8, backButton;
    int pad10[2], xButton;
    int pad1c[4], screen;
    char pad30[0x70];
    int vf03(int id, int arg, int* handled);
};
struct CStats : CSRInGameScene {
    StatsEntry entries[16];
    char field15a0;
    bool showFirst, field15a2, canClose, closing;
    int selector, first, second, back;
    int pad15b8[3], players;
    int pad15c8[4], prev, next;
    int vf03(int id, int arg, int* handled);
};

// FUNCTION: 004420f0
int CStats::vf03(int id, int arg, int* handled) {
    int result = 1;
    if (id == xButton) {
        showFirst = !showFirst;
        if (showFirst) {
            Wrap_ClearStoreInvokeC(first, 1);
            Wrap_ClearStoreInvokeC(second, 0);
        } else {
            Wrap_ClearStoreInvokeC(first, 0);
            Wrap_ClearStoreInvokeC(second, 1);
        }
        const wchar_t* label = g_labels[Query_GetValueWithOutParam(selector, 0)];
        if (XuiSetText(first, label, label, label)) {
            CommitBinding(first);
            XuiSetText(first, label, label, label);
        }
        if (XuiSetText(second, label, label, label)) {
            CommitBinding(second);
            XuiSetText(second, label, label, label);
        }
        *handled = 1;
    }
    if (id == backButton || id == back) {
        if (canClose) {
            closing = true;
            CloseScene(scene, 3);
        }
        *handled = 1;
        result = 0;
    }
    if (id == players) {
        int extra;
        int index = Query_GetValueWithOutParam(id, &extra);
        if (!entries[index].unavailable) {
            StatsPlayer* player = &entries[index].player;
            g_selected = *static_cast<PlayerId*>(player);
            g_flag = false;
            ScreenId selected = { 4 };
            UIShell_EnterScreen2(screen, selected, true);
        }
        *handled = 1;
    }
    else if (id == prev || id == next) {
        int count = Query_GetClampedIntZero(selector);
        int current = Query_GetValueWithOutParam(selector, 0);
        int index = (id == prev ? -1 : 1) + current;
        if (index < 0) index = count - 1;
        else if (index >= count) index = 0;
        Probe_TryPrimaryThenSecondary(selector, index);
    }
    if (!*handled) return CSRInGameScene::vf03(id, arg, handled);
    return result;
}
