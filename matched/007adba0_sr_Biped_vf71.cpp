// STATUS: MATCH
// DOES: [Audio] Probably: Says a line when the character gets something from an object that another character used less than five seconds ago.
// NAME: sr::Biped::OnHealedByObject
struct RefStr {
    int p;
    RefStr(const wchar_t* s);   // 0x467320
    ~RefStr() throw();          // 0x40114f
};

namespace sr { struct Biped; }

struct Dispatcher {
    void ResolveAndForward(int a0, sr::Biped* e1, sr::Biped* e2, int a3, int a4, int a5,
                           int a6, int a7, int a8, RefStr* a9, int e10);   // 0x8ab490
};
Dispatcher* Global_GetDat01959DE8();        // 0x8a3160

struct Tree { char IsAncestorOf(int h); };   // 0x488ca0
extern int g_treeRoot;                       // 0x1959f38

struct HandleField { sr::Biped* Resolve(); };   // 0x71ea70
struct TableEntry { char pad_0[0x11c]; HandleField h; };
struct Table { TableEntry* GetEntryIfValidB(); };   // 0x71eac0

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                       // 0x126deec

struct Target {
    char pad_0[8];
    Tree* tree;                              // +8
    char pad_c[0x300 - 0xc];
    double lastTime;                         // +0x300
    char pad_308[0x320 - 0x308];
    Table tbl;                               // +0x320
};
struct Ctx { char pad_0[0x30]; Target* target; };

struct VTV {
    bool vf71(int a, Ctx* c);                // 0x8dcd10
};

namespace sr {
struct Biped : VTV {
    bool vf71(int a, Ctx* c);
};

// FUNCTION: 007adba0
bool Biped::vf71(int a, Ctx* c)
{
    bool r = VTV::vf71(a, c);
    Target* t = c->target;
    if (t != 0 && t->tree->IsAncestorOf(g_treeRoot) && g_clock->now - t->lastTime <= 5.0) {
        TableEntry* e = t->tbl.GetEntryIfValidB();
        Biped* p = 0;
        if (e != 0)
            p = e->h.Resolve();
        if (p != this && Global_GetDat01959DE8() != 0) {
            Dispatcher* d = Global_GetDat01959DE8();
            RefStr s(L"");
            d->ResolveAndForward(0x6d, this, p, -1, 0, -1, 0, 0, 0, &s, 0);
        }
    }
    return r;
}
}
