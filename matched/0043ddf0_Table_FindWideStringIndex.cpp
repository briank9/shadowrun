// STATUS: MATCH
// DOES: [Menus] Refreshes the list of party members with speaker icon and the looks for the leader and yourself.
// NAME: CXUIPartyList::Refresh
#include <string.h>
#pragma intrinsic(memset, wcscmp)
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

struct Data_0 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}

static __declspec(noinline) int Wrap_InitZeroedPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v0, v1);
    return Send(h, &m);
}

struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}

static __declspec(noinline) int Wrap_ZeroInitOutInvoke(int h, int* out) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}

struct Data_2 {
    int f0;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}

static __declspec(noinline) int Wrap_ClassSetDwordInvoke(int h, int v) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    return Send(h, &m);
}

struct Data_3 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_3(TaggedRec* self, Data_3* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}

static __declspec(noinline) int Wrap_InitAndReadValue(int h, int v) {
    TaggedRec m; Data_3 d;
    Helper_3(&m, &d, v);
    Send(h, &m);
    return d.f4;
}

struct Data_4 {
    int f0;
};
static __declspec(noinline) void Helper_4(TaggedRec* self, Data_4* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}

static __declspec(noinline) int Wrap_ZeroInitSetInvoke(int h, int v) {
    TaggedRec m; Data_4 d;
    Helper_4(&m, &d, v);
    return Send(h, &m);
}

struct Data_5 {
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
static __declspec(noinline) void Helper_5(TaggedRec* self, Data_5* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x7df);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->f10 = -1.0f;
}

static __declspec(noinline) int Wrap_Vec3NegReadOut(int h, int v) {
    TaggedRec m; Data_5 d;
    Helper_5(&m, &d, v, 0, 1);
    Send(Resolve(h), &m);
    return d.fc;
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
static __declspec(noinline) int Probe_FallbackChainD(int h, int v) {
    int r = CallA(h, v);
    if (r < 0) return r;
    if (!InRange(h, v)) return CallB(h, v);
    return r;
}

struct PartyEntry { wchar_t name[0x20c]; };
struct Profile { char pad[0x58]; wchar_t name[16]; };
struct User { char pad[0x20]; unsigned index; };
struct Rect { float left, top, right, bottom; };

extern PartyEntry g_party[];
extern int g_partySize;
extern wchar_t g_selectedName[];
extern User* g_user;
extern Profile* g_profiles[4];
extern bool g_speaking[];

int __stdcall Handle_FindSlotForValue(int list);
int Xui_ReadIntClamped(int list);
const wchar_t* Query_MaskedAncestorFlag(int item);
int __stdcall Xui_GetChildHandleChecked(int item, int* child);
int __stdcall Xui_FindNamedEntryChecked(int child, const wchar_t* name, int* entry);
const wchar_t* Wrap_Vec3NegInitReadValue(int item);
int UI_SetControlValue(int item, const wchar_t* value);
int Wrap_ForwardResultToB7bdd2_B(int item);
int __stdcall Xui_InitAndQueryChecked(int entry, int text, Rect* bounds);
int Query_ReadPairOut(int entry, float* width, float* height);

struct CXUIPartyList {
    int vt, list, count;
    PartyEntry* entries;
    int selected;
    int Slot_SetNameAndRefresh(int index);
    int Table_FindWideStringIndex();
};

// FUNCTION: 0043ddf0
int CXUIPartyList::Table_FindWideStringIndex()
{
    entries = g_party;
    count = g_partySize;
    Wrap_InitZeroedPairInvoke(list, 0, count);
    int previous = selected;
    bool found = false;
    for (int i = 0; i < g_partySize; ++i) {
        if (wcscmp(g_party[i].name, g_selectedName) == 0) {
            selected = i;
            found = true;
            break;
        }
    }

    if (!Handle_FindSlotForValue(list)) {
        if (count) {
            if (selected >= count)
                selected = count - 1;
            selected = -1;
            int current = Wrap_ZeroInitOutInvoke(list, 0);
            if (selected != current)
                Wrap_ClassSetDwordInvoke(list, selected);
        }
        Probe_FallbackChainD(list, -1);
    } else if (previous != selected) {
        Slot_SetNameAndRefresh(selected);
        Probe_FallbackChainD(list, selected);
    } else if (!found) {
        if (selected >= g_partySize)
            selected = g_partySize - 1;
        Slot_SetNameAndRefresh(selected);
        Probe_FallbackChainD(list, selected);
    }

    User* user = g_user;
    const wchar_t* myName = 0;
    if (user->index < 4)
        myName = g_profiles[user->index]->name;
    for (int i = 0; i < Xui_ReadIntClamped(list); ++i) {
        int item = Wrap_InitAndReadValue(list, i);
        const wchar_t* oldStyle = Query_MaskedAncestorFlag(item);
        if (item) {
            int child;
            Xui_GetChildHandleChecked(item, &child);
            if (child) {
                if (g_speaking[i]) {
                    int icon;
                    if (Xui_FindNamedEntryChecked(child, L"icon_speaker", &icon) == 0)
                        Wrap_ZeroInitSetInvoke(icon, 1);
                } else {
                    int icon;
                    if (Xui_FindNamedEntryChecked(child, L"icon_speaker", &icon) == 0)
                        Wrap_ZeroInitSetInvoke(icon, 0);
                }
            }
            bool me = myName && wcscmp(myName, Wrap_Vec3NegInitReadValue(item)) == 0;
            const wchar_t* style;
            if (i == 0)
                style = me ? L"MePartyLeader" : L"PartyLeader";
            else
                style = me ? L"Me" : L"Party";
            if (!oldStyle || wcscmp(oldStyle, style)) {
                UI_SetControlValue(item, style);
                Wrap_ForwardResultToB7bdd2_B(item);
            }
            if (child) {
                int small, large;
                Xui_FindNamedEntryChecked(child, L"txt_12", &small);
                Xui_FindNamedEntryChecked(child, L"txt_15", &large);
                if (large && small) {
                    Rect bounds;
                    int text = Wrap_Vec3NegReadOut(list, i);
                    Xui_InitAndQueryChecked(large, text, &bounds);
                    float width = 0.0f, height;
                    Query_ReadPairOut(large, &width, &height);
                    bool tooWide = bounds.right >= width;
                    Wrap_ZeroInitSetInvoke(large, !tooWide);
                    Wrap_ZeroInitSetInvoke(small, tooWide);
                }
            }
        }
    }
    return 0;
}
