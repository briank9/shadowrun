// STATUS: MATCH (no filler)
// DOES: [AI] Handles a path request: direct line if possible, otherwise the search, and falls back to a map trace.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

#include <iso646.h>
struct Elem {
  int d[8];
  unsigned bits;
  Elem& operator=(const Elem& o);
};

struct RandTag {}; struct NonScalarTag {}; struct RangeTag {};
Elem* __cdecl Copy_opt(Elem* f, Elem* l, Elem* d, RandTag, NonScalarTag, RangeTag); // 0x5d4320

inline RandTag IterRandom(Elem*, Elem*) { RandTag t; return t; }
inline NonScalarTag PtrCat(Elem*, Elem*) { NonScalarTag t; return t; }

struct IntVec {
  int alloc;
  unsigned* first;
  unsigned* last;
  unsigned* end;
  IntVec() : first(0), last(0), end(0) {}
  void Tidy() { if (first) Mem_FreeOrRelease(first, DAT_011e86d8); first = last = end = 0; }
  ~IntVec() { Tidy(); }
  void push_back(const unsigned& v); // 0x5ec640
};

struct Flags;
extern Flags DAT_01279e9c;
extern Flags DAT_01279ea0;
struct E8 {
  unsigned h;
  unsigned bits;
  E8(unsigned h, const Flags& f); // 0x6047b0
};
struct E8Vec {
  int alloc;
  E8* first;
  E8* last;
  E8* end;
  E8Vec() : first(0), last(0), end(0) {}
  __declspec(noinline) void Tidy() { if (first) Mem_FreeOrRelease(first, DAT_011e86d8); first = 0; last = 0; end = 0; } // 0x605990
  ~E8Vec() { Tidy(); }
  void push_back(const E8& v); // 0x5efaa0
};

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
struct Path {
  ElemVec elems;
  float length;
  void ComputeBounds(IntVec& v); // 0x5e9320
  void ComputeLength(const E8Vec& v); // 0x5e95c0
};

struct Bounds { int type, row, pad[6]; };
struct Pos { int d[6]; };
struct State {
  Bounds start, goal, extra;
  char pad60[8];
  int limit;
  float range;
  int f70;
  unsigned f0:1, f1:1, f2:1, f3:1;
  Pos pos;
  Bounds other;
  int fb0;
  State& operator=(const State& src); // 0x601950
};
unsigned __cdecl Hash(const Bounds& s); // 0x5e8cb0

struct Range { int kind; float value; };
struct Settings { char pad[0x38]; Range range; int options[2]; };
struct Map {
  char pad_0[0x40];
  bool Search(const Bounds& a, const Bounds& b, float r, int z); // 0x5e57d0
  bool Sweep(const Bounds& a, const Bounds& b, const Range& c, const int* d, float r, int z); // 0x5ded50
};
struct Layer { Map* maps; int size; Map& operator[](int i) { return maps[i]; } };
struct Grid {
  char pad0[0x16];
  bool special;
  char pad17[0x19];
  Layer layers[2];
  Map* GetMap(int type, int row) { return &layers[(type == 1 or type == 4 or type == 3) ? 1 : 0][row]; }
  bool PositionInfo(const State& p, const Bounds& a, const Pos& b); // 0x5946f0
  const int* Options(int type) { return GetStatePtr(type)->options; }
  const Range& GetRange(int type) { return GetStatePtr(type)->range; }
  Settings* GetStatePtr(int type); // 0x5be950
};
struct GridHolder { Grid* map; Grid* Get() const { return map; } };
struct World { char pad[0x3c0]; GridHolder* grid; };
extern World* g_world;
inline Grid* Cur() { return g_world->grid->Get(); }

struct Obj {
  char pad_0[0xe0];
  Path path;
  State state;
  bool field_1a8;
  int field_1ac;
  void ResetBuffers(); // 0x607690
  int Init(unsigned a, unsigned b, int c); // 0x604530
  int ProcessPathRequest(const State& p, bool b, int c);
};

// FUNCTION: 006080b0
int Obj::ProcessPathRequest(const State& p, bool b, int c) {
  Path& out = path;
  out.elems.clear();
  out.length = 0.0f;
  field_1a8 = b;
  state = p;
  field_1ac = c;
  ResetBuffers();
  if (!Cur()->special && Cur()->PositionInfo(p, p.goal, p.pos)) {
    IntVec v;
    v.push_back(Hash(state.start)); v.push_back(Hash(state.goal));
    out.ComputeBounds(v);
    return 1;
  }
  unsigned from = Hash(state.start);
  const Bounds& goal = state.goal;
  unsigned to = Hash(goal);
  int type = state.start.type;
  int row = state.start.row;
  Map* map = Cur()->GetMap(type, row);
  int limit = p.limit;
  int r = Init(from, to, limit);
  if (r == -1 && !Cur()->special && state.f0) {
    float range = p.range;
    bool found = true;
    if (!map->Search(state.start, goal, range, 0)) {
      World* world = g_world;
      const State* __restrict request = &p;
      float range2 = request->range;
      const Bounds* __restrict start = &state.start;
      int t = start->type;
      GridHolder* h = world->grid;
      const int* o = h->map->Options(t);
      const Range& g = h->map->GetRange(t);
      found = map->Sweep(state.start, goal, g, o, range2, 0);
    }
    if (found) {
      E8Vec v2;
      v2.push_back(E8(Hash(state.start), DAT_01279e9c)); v2.push_back(E8(Hash(goal), DAT_01279ea0));
      out.ComputeLength(v2);
      return 1;
    }

  }
  return r;
}
