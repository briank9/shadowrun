// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Shows once per round how the round has ended and which team has won.
// NAME: sr::HUDGameType::ShowRoundResult
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void FreeBlock(void* b) { Mem_FreeOrRelease(b, DAT_011e86d8); }

struct WS {
    wchar_t* p;
    WS() : p(0) {}
    WS& operator=(const wchar_t* s);
    WS& operator=(const WS& o) throw();
    bool IsBlank();
    ~WS() {
        if (p && InterlockedDecrement((long*)p - 1) == 0)
            FreeBlock((char*)p - 4);
    }
};

struct Obj {
    int a[11];
    Obj();
    Obj(const Obj&);
    Obj& operator=(const Obj&);
    ~Obj();
    void InitLimitAndValue(float v);
};
template<> inline void std::allocator<Obj>::deallocate(Obj* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

__forceinline void InitV(Obj& o, float f) { o.InitLimitAndValue(f); }
WS Text_ExpandTimeTokens(const WS& s, const std::vector<Obj>& v, int flags);

struct TreeNode {
    bool IsAncestorOf(TreeNode* other);
};
extern TreeNode* g_treeRoot;

struct Entry {
    char pad_0[0x40];
    float v[4];
};
struct Handled {
    char pad_0[0x54];
    int n54;
};

struct Unit {
    char pad_0[8];
    TreeNode* tree;
    char pad_c[0xa8 - 0xc];
    int state;
    char pad_ac[0x2c8 - 0xac];
    unsigned level;
    int kind;
    char pad_2d0[0x2f0 - 0x2d0];
    int names0[2];
    int names1[2];
    int names2[2];
    int names3[2];
    int names4[2];
    Entry* FindLevelEntry(unsigned* level);
    Handled* HandleTable_ResolveIndexed(int i);
    wchar_t* Wrap_TableLookupWideString(int a);
};

struct Dispatcher {
    void DispatchToMatchingEntity(int id, WS* a, float* b, int c, double d);
};

struct Self {
    char pad_0[0x18];
    Dispatcher* disp;
    char pad_1c[0x2f9 - 0x1c];
    bool busy;
    char pad_2fa[2];
    WS text;
    void ProcessStateMessage(int unused, Unit* u);
};

// FUNCTION: 00905070
void Self::ProcessStateMessage(int unused, Unit* u)
{
    if (u->tree->IsAncestorOf(g_treeRoot)) return;
    if (u->state != 5) { busy = false; return; }
    WS name;
    WS fmt;
    unsigned level = u->level;
    int kind = u->kind;
    Entry* e = u->FindLevelEntry(&level);
    if (e == 0) return;
    __declspec(align(16)) float v[4];
    v[0] = e->v[0];
    v[1] = e->v[1];
    v[2] = e->v[2];
    v[3] = e->v[3];
    if (!busy) {
        switch (kind) {
        case 0: fmt = u->Wrap_TableLookupWideString((int)&u->names0[level]); break;
        case 1: fmt = u->Wrap_TableLookupWideString((int)&u->names1[level]); break;
        case 2: fmt = u->Wrap_TableLookupWideString((int)&u->names2[level]); break;
        case 3: fmt = u->Wrap_TableLookupWideString((int)&u->names3[level]); break;
        case 4: fmt = u->Wrap_TableLookupWideString((int)&u->names4[level]); break;
        }
        busy = true;
        std::vector<Obj> vec;
        vec.push_back(Obj());
        vec.push_back(Obj());
        Handled* h0 = u->HandleTable_ResolveIndexed(0);
        vec[0].InitLimitAndValue((float)h0->n54);
        Handled* h1 = u->HandleTable_ResolveIndexed(1);
        vec[1].InitLimitAndValue((float)h1->n54);
        if (fmt.IsBlank()) {
            busy = false;
            return;
        }
        text = Text_ExpandTimeTokens(fmt, vec, 0);
    }
    name = text;
    disp->DispatchToMatchingEntity(1, &name, v, 1, -1.0);
}
