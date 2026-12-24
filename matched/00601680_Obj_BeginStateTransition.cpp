// STATUS: MATCH
// DOES: [AI] Sets up a request for a path search between two cells and moves both ends to cells that can be stood on.
// NAME: gaia::AIMap::PathRequest::Begin
struct Flags { unsigned f0 : 1; unsigned f1 : 1; unsigned f2 : 1; unsigned f3 : 1;
  Flags& operator=(const Flags& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
struct Bounds {
    int type;
    int index;
    int x, y, z;
    int pad[3];
    Bounds& operator=(const Bounds& o);     // 0x5e6eb0
    bool operator==(const Bounds& o);       // 0x5e6d90
};
struct E36 { int d[9]; };
struct VIt { E36* p; VIt() {} VIt(E36* q) : p(q) {} };
struct Vec36 {
    int al;
    E36* first;
    E36* last;
    E36* end;
    VIt erase(VIt a, VIt b);                // 0x5bbd50
    void clear() { erase(VIt(first), VIt(last)); }
};
struct PosInfo {
    Vec36 v;
    int a, b;
    PosInfo& operator=(const PosInfo& o);   // 0x5fbfd0
};

struct TileCell { unsigned short type : 12; unsigned short rest : 4; };
struct TileRow {
    int a, b;
    TileCell c[24];
    bool Check(int z, int k, void* p);      // 0x5fd010
};
struct TileBlock { TileRow rows[16]; int pad; };

struct Cell;
struct Section { Cell* cells; int n; };
struct Grid {
    char pad[0x18];
    TileBlock* tiles;   // 0x18
    char pad2[0x14];
    Section sections[2]; // 0x30
};
struct Cell {
    char pad[0x20];
    short* blocks;      // 0x20
    short Block(int i) { return blocks[i]; }
    char pad2[0x1c];
    void Search(Bounds* key, Bounds* out, int a, int b);   // 0x5dbd00
};
struct World { char pad[0x3c0]; Grid** grid;
    __forceinline TileRow& Row(int s, int y) { return (*grid)->tiles[s].rows[y]; }
    __forceinline bool CheckAt(int s, int y, int z, int k, void* p) { TileBlock& t = (*grid)->tiles[s]; return t.rows[y].Check(z, k, p); }
    __forceinline TileCell& Tile(int s, int y, int z) { return (*grid)->tiles[s].rows[y].c[z]; }
};
extern World* g_world;
extern Bounds g_invalidBounds;
extern int g_flagTarget;

struct Ent { char pad[0xc]; int f0c; char pad2[0x10]; int f20; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Listener {
    int id;
    bool Check(int* p);                     // 0x4e9f30
};
struct Group { char pad[0x40]; unsigned* handles; int count; };
struct Mgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual Group* GetGroup();              // 0x100
};
extern Mgr* g_mgr;

void Event_DispatchIfListening(int* pos, Bounds* out, int p);

__forceinline Cell* GetCell(const Bounds* k) {
    int t = k->type;
    int i = k->index;
    Grid* g = *g_world->grid;
    return &g->sections[(t == 1 || t == 4 || t == 3) ? 1 : 0].cells[i];
}

inline bool Bit(unsigned v, int n) { return (v >> n) & 1; }

struct State {
    Bounds a;           // 0x00
    Bounds b;           // 0x20
    Bounds c;           // 0x40
    char c60;           // 0x60
    char c61;           // 0x61
    int f64;            // 0x64
    int f68;            // 0x68
    float f6c;          // 0x6c
    int f70;            // 0x70
    Flags fl;           // 0x74
    PosInfo p;          // 0x78
    Bounds d;           // 0x90
    int fb0;            // 0xb0
    void Begin(Bounds* k1, Bounds* k2, Bounds* src, Flags* fl, Listener* lis, PosInfo* pi,
               bool copy, int a8, int a9, float a10);
};

// FUNCTION: 00601680
void State::Begin(Bounds* k1, Bounds* k2, Bounds* src, Flags* flp, Listener* lis, PosInfo* pi,
                  bool copy, int a8, int a9, float a10)
{
    Bounds* dest = &c;
    *dest = *src;
    f70 = a8;
    c60 = 0;
    fl = *flp;
    f68 = a9;
    f64 = lis->id;
    p.v.clear();
    c61 = 0;
    d = g_invalidBounds;
    fb0 = 3;
    f6c = a10;
    if (pi)
        p = *pi;
    Cell* c2 = GetCell(k2);
    Cell* c1 = GetCell(k1);
    if (copy) {
        a = *k1;
        b = *k2;
    } else {
        c1->Search(k1, &a, 1, 1);
        c2->Search(k2, &b, 1, 1);
    }
    if (a == g_invalidBounds) {
        unsigned fv = *(unsigned*)flp;
        if (Bit(fv, 1) || g_world->Tile(c1->blocks[a.x], a.y, a.z).type != 0xff2) {
            if (g_world->CheckAt(c2->blocks[b.x], b.y, b.z, 0xff3, &g_flagTarget))
                c60 = 1;
        }
    }
    Group* g = g_mgr->GetGroup();
    if (c.index == -1 && g) {
        int n = g->count;
        for (int i = 0; i < n; i++) {
            unsigned* ph = &g->handles[i];
            Ent* e = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
            if (lis->Check(&e->f0c)) {
                Event_DispatchIfListening(&e->f20, dest, k1->type);
                return;
            }
        }
    }
}
