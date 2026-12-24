// STATUS: MATCH
// DOES: [Menus] Shows the match types of a given map in the list of preferred match types.
// NAME: CGameTypeListPref::SetMap
struct Msg { int v[6]; };
void BuildA(Msg* m, int a, int b);
void BuildB(Msg* m, int a);
void BuildC(Msg* m, int a);
void BuildD(Msg* m, int a);
int Send(int h, Msg* m);
int __stdcall Notify(int v);

static __declspec(noinline) void SetA(int h, int a, int b) { Msg m; BuildA(&m, a, b); Send(h, &m); }
static __declspec(noinline) void SetB(int h, int a) { Msg m; BuildB(&m, a); Send(h, &m); }
static __declspec(noinline) void SetC(int h, int a) { Msg m; BuildC(&m, a); Send(h, &m); }
static __declspec(noinline) int GetD(int h, int a) { Msg m; BuildD(&m, a); Send(h, &m); return m.v[1]; }

struct Vec {
    int alloc; int* first; int* last; int* end;
    unsigned int size() const { if (first == 0) return 0; return last - first; }
};
struct StrMap {
    Vec& operator[](const wchar_t* const& k);
};
struct Game {
    char pad0[0x20c];
    StrMap map;          // 0x20c
    char pad1[0x21c - 0x210];
    const wchar_t** keys; // 0x21c
    char pad2[0x280 - 0x220];
    bool flag;           // 0x280
};
extern Game* g_game;

struct Cls {
    int vt;
    int h;   // 4
    int idx; // 8
    int SetIndexAndRefresh(int idx, bool notify);
};

inline int Count(int i)
{
    Game* g = g_game;
    if (!g->flag) return 0;
    const wchar_t*& k = g->keys[i];
    Vec& v = g->map[k];
    return v.size();
}

// FUNCTION: 0043c870 ?SetIndexAndRefresh@Cls@@QAEHH_N@Z
int Cls::SetIndexAndRefresh(int i, bool notify)
{
    idx = i;
    int n = Count(i);
    SetA(h, 0, n);
    SetB(h, 0);
    SetC(h, 0);
    if (notify) Notify(GetD(h, 0));
    return 0;
}
