// STATUS: MATCH
// DOES: [Menus] Refreshes a team list of the lobby with the current players.
// NAME: CTeamListBase::Refresh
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

int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);

struct ListItemData {
    int f0;
    int f4;
};
static __declspec(noinline) void InitListItem(TaggedRec* self, ListItemData* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ReadHandleValue_00429d20(int h, int v) {
    TaggedRec m; ListItemData d;
    InitListItem(&m, &d, v);
    Send(h, &m);
    return d.f4;
}

struct ItemTextData {
    int f0;
    int f4;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void InitItemText(TaggedRec* self, ItemTextData* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x7df);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->f10 = -1.0f;
}
static __declspec(noinline) int Xui_GetIntByHandle(int h, int v) {
    TaggedRec m; ItemTextData d;
    InitItemText(&m, &d, v, 0, 1);
    Send(Resolve(h), &m);
    return d.fc;
}

struct ListResetData {
    int f0;
    int f4;
};
static __declspec(noinline) void InitListReset(TaggedRec* self, ListResetData* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_ResetSetPairInvoke(int h, int v0, int v1) {
    TaggedRec m; ListResetData d;
    InitListReset(&m, &d, v0, v1);
    return Send(h, &m);
}

struct VisibilityData {
    int f0;
};
static __declspec(noinline) void InitVisibility(TaggedRec* self, VisibilityData* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreFirstInvoke_00429c60(int h, int v) {
    TaggedRec m; VisibilityData d;
    InitVisibility(&m, &d, v);
    return Send(h, &m);
}

struct Team { char data[0x1a700]; };
struct ReadyFlags { bool values[2][16]; };
struct Roster {
    int header[3];
    Team teams[2];
    char pad34e0c[0x34ecc - 0x34e0c];
    ReadyFlags ready;
    unsigned player[2][16];
    int Array_GetDwordAt(int index);
};
struct Lobby {
    char pad[0x58];
    Roster roster;
};
struct Shell { char pad[0x68]; Lobby* current; };
extern Shell* g_shell;
extern Lobby* g_publicLobby;
extern Lobby* g_privateLobby;

inline Lobby* CurrentLobby()
{
    Lobby* current = g_shell->current;
    if (g_publicLobby == current)
        return g_publicLobby;
    if (g_privateLobby == current)
        return g_privateLobby;
    return 0;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
#pragma intrinsic(wcscmp)
struct WString {
    wchar_t* s;
    WString() : s(0) {}
    WString& operator=(const wchar_t*);
    bool operator!=(const WString& other) const {
        if (!s) { if (other.s) return true; return false; }
        if (!other.s) return true;
        return wcscmp(s, other.s) != 0;
    }
    long* Rc() const { return (long*)s - 1; }
    ~WString() {
        if (s && InterlockedDecrement(Rc()) == 0) Free(Rc());
    }
};
struct Rect { float left, top, right, bottom; };
int Query_GetIntOrZero(int);
const wchar_t* FUN_00429b50(int);
int Class_SetValueById(int, const wchar_t*);
int Wrap_ForwardResultToB7bdd2(int);
int __stdcall Xui_GetChildHandleChecked(int, int*);
int __stdcall Xui_FindNamedEntryChecked(int, const wchar_t*, int*);
int __stdcall Xui_InitAndQueryChecked(int, int, Rect*);
int Xui_QueryPairValues(int, float*, float*);

inline int IsRemote(unsigned id) {
    if (id < 4) return 0;
    return 1;
}

struct CTeamListBase {
    int vtable;
    int list;
    int count;
    Team* data;
    ReadyFlags ready;
    bool me[2][16];
    unsigned char team;
    void vf07();
    int Refresh(bool reset);
};

// FUNCTION: 0042bbd0
int CTeamListBase::Refresh(bool reset)
{
    if (reset) {
        Wrap_ResetSetPairInvoke(list, 0, 0);
    } else if (CurrentLobby()) {
        Roster& roster = CurrentLobby()->roster;
        data = &roster.teams[team];
        count = roster.Array_GetDwordAt(team);
        ready = roster.ready;
        for (int i = 0; i < 2; ++i)
            for (int j = 0; j < 16; ++j)
                me[i][j] = !(unsigned char)IsRemote(roster.player[i][j]);
        vf07();
        for (int i = 0; i < Query_GetIntOrZero(list); ++i) {
            WString current, desired;
            int item = Wrap_ReadHandleValue_00429d20(list, i);
            current = FUN_00429b50(item);
            if (item) {
                if (me[team][i]) {
                    if (roster.ready.values[team][i]) desired = L"MeReady";
                    else desired = L"MeNotReady";
                } else {
                    if (roster.ready.values[team][i]) desired = L"NotMeReady";
                    else desired = L"NotMeNotReady";
                }
                if (current != desired) {
                    Class_SetValueById(item, desired.s);
                    Wrap_ForwardResultToB7bdd2(item);
                }
            }
            int child;
            Xui_GetChildHandleChecked(item, &child);
            if (child) {
                int large, small;
                Xui_FindNamedEntryChecked(child, L"txt_15", &large);
                Xui_FindNamedEntryChecked(child, L"txt_12", &small);
                if (large && small) {
                    int text = Xui_GetIntByHandle(list, i);
                    Rect bounds;
                    Xui_InitAndQueryChecked(large, text, &bounds);
                    float width = 0.0f, height;
                    Xui_QueryPairValues(large, &width, &height);
                    bool useSmall = bounds.right >= width;
                    Wrap_StoreFirstInvoke_00429c60(large, !useSmall);
                    Wrap_StoreFirstInvoke_00429c60(small, useSmall);
                }
            }
        }
    }
    return 0;
}
