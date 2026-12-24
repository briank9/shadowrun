// STATUS: MATCH
// DOES: [AI] Path search along map nodes: searches a path between two cells.
// NAME: gaia::AIMap::NodePath::Find
struct Elem {
  int d[8];
  unsigned bits;
  Elem& operator=(const Elem& o);
};

struct RandTag {}; struct NonScalarTag {}; struct RangeTag {};
Elem* __cdecl Copy_opt(Elem* f, Elem* l, Elem* d, RandTag, NonScalarTag, RangeTag);   // 0x5d4320

inline RandTag IterRandom(Elem*, Elem*) { RandTag t; return t; }
inline NonScalarTag PtrCat(Elem*, Elem*) { NonScalarTag t; return t; }

struct ElemVec {
  int alloc;
  Elem* first;
  Elem* last;
  Elem* end;
  Elem* Begin() { return first; }
  Elem* End() { return last; }
  Elem* erase(Elem* f, Elem* l) {
    if (f != l) {
      Elem* np = Copy_opt(l, last, f, IterRandom(l, f), PtrCat(l, f), RangeTag());
      last = np;
    }
    return f;
  }
  void clear() { erase(Begin(), End()); }
};

struct Bounds {
    int type, row, area, cell, id;
    int Row() const { return row; }
    int pad[3];
};
struct PosInfo { int data[6]; };
struct State {
    Bounds start, goal, extra;
    char pad60[8];
    int limit;
    float f6c;
    int f70;
    unsigned f0:1, f1:1, f2:1, f3:1;
    bool Allowed() const { return f1 != 0; }
    bool Allowed2() const { return f2 != 0; }
    PosInfo pos;
    Bounds other;
    int fb0;
    State& operator=(const State& src);                 // 0x601950
};

struct Map {
    char pad0[0x20];
    short* areaMap;
    char pad24[0x1c];
    unsigned short GetTile(int area, int cell, int id) const;
    int Resolve(const Bounds& b, int tile, const PosInfo& pos, int, int); // 0x5e4e70
};
struct Layer { Map* maps; int size; Map& operator[](int i) { return maps[i]; } };
struct TileBlock { int a, b; unsigned short t[1]; };
struct Grid {
    char pad0[0x16];
    bool special;
    TileBlock* tiles;
    char pad1c[0x14];
    Layer layers[2];
    Map* GetMap(int type, int row) { return &layers[(type == 1 || type == 4 || type == 3) ? 1 : 0][row]; }
};
struct GridHolder { Grid* map; Grid* Get() const { return map; } };
struct World { char pad[0x3c0]; GridHolder* grid; };
extern World* g_world;
inline Grid* Cur() { return g_world->grid->Get(); }
inline unsigned short Map::GetTile(int area, int cell, int id) const
{
    int k = areaMap[area] * 0x1c2 + cell * 0x1c + id;
    return Cur()->tiles->t[k] & 0xfff;
}

struct Entry { int pad0; int packed; };
Entry* Lookup_EntryAddrFromHandle(int h);               // 0x5eab80
void Obj_DecodePackedFields(int packed, Bounds& b);     // 0x5e8da0

struct Pathfind {
    char pad0[0xe0];
    ElemVec path;
    float cost;
    State state;
    Bounds start, goal;
    void ResetLists();                                 // 0x603030
    int Init(int from, int to, int limit);             // 0x604530
    int FindRouteToPos(const State& params);
};

// FUNCTION: 006059c0
int Pathfind::FindRouteToPos(const State& params)
{
    path.clear();
    cost = 0.0f;
    ResetLists();
    state = params;

    Map* source = Cur()->GetMap(params.start.type, params.start.Row());
    Map* target = Cur()->GetMap(params.goal.type, params.goal.Row());
    int a = source->GetTile(params.start.area, params.start.cell, params.start.id);
    int b = target->GetTile(params.goal.area, params.goal.cell, params.goal.id);
    int from = source->Resolve(params.start, a, params.pos, 0, 1);
    int to = target->Resolve(params.goal, b, params.pos, 0, 0);
    if (from == -1 || to == -1)
        return -1;
    if (!Cur()->special && a != b && !a && b < 0xfef &&
        !params.Allowed() && !params.Allowed2())
        return -1;

    Entry& first = *Lookup_EntryAddrFromHandle(from);
    Entry& last = *Lookup_EntryAddrFromHandle(to);
    Obj_DecodePackedFields(first.packed, start);
    Obj_DecodePackedFields(last.packed, goal);
    int r;
    if (!Cur()->special) r = Init(from, to, 2000); else { int limit = params.limit; r = Init(from, to, limit); }
    return r;
}
