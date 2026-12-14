// STATUS: 40.4% structure/calls/EH right; stack-slot + reg allocation differs (s2 not spilled to p arg slot, frame +4; mov eax,ecx before PositionInfo)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Elem {
  int d[8];
  unsigned bits;
  Elem& operator=(const Elem& o);
};

struct RandTag {}; struct NonScalarTag {}; struct RangeTag {};
Elem* __cdecl Copy_opt(Elem* f, Elem* l, Elem* d, RandTag, NonScalarTag, RangeTag);   // 0x5d4320

inline RandTag IterRandom(Elem*, Elem*) { RandTag t; return t; }
inline NonScalarTag PtrCat(Elem*, Elem*) { NonScalarTag t; return t; }

struct IntVec {
  int alloc;
  unsigned* first;
  unsigned* last;
  unsigned* end;
  IntVec() : first(0), last(0), end(0) {}
  ~IntVec() { if (first) Mem_FreeOrRelease(first, DAT_011e86d8); }
  void push_back(const unsigned& v);          // 0x5ec640
};

inline bool Bad(int x) { return x == -1; }
struct Flags;
extern Flags DAT_01279e9c;
extern Flags DAT_01279ea0;
struct E8 {
  unsigned h;
  unsigned bits;
  E8(unsigned h, const Flags& f);             // 0x6047b0
};
struct E8Vec {
  int alloc;
  E8* first;
  E8* last;
  E8* end;
  E8Vec() : first(0), last(0), end(0) {}
  ~E8Vec() throw();                                 // 0x605990
  void push_back(const E8& v);                // 0x5efaa0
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
  void ComputeBounds(IntVec& v);              // 0x5e9320
  void ComputeLength(const E8Vec& v);         // 0x5e95c0
};

struct V20 { int d; };
struct Params { char pad_0[0x20]; V20 f20; char pad_24[0x44]; int field_68; float field_6c; char pad_70[8]; V20 f78; };
struct Sub {
  int kind;
  int idx;
  char pad_8[0x18];
  void CopyFrom(Params* p);                   // 0x601950
};
struct Sub2 { char pad_0[0x20]; };
unsigned __cdecl Hash(const void* s);         // 0x5e8cb0

struct StatePtr { char pad_0[0x38]; char f38[8]; char f40[8]; };
struct Grid {
  char pad_0[0x40];
  bool Search(Sub* a, Sub2* b, float r, int z);                       // 0x5e57d0
  bool Sweep(Sub* a, Sub2* b, void* c, void* d, float r, int z);      // 0x5ded50
};
struct GridTab { Grid* arr; int n; };
struct Map {
  char pad_0[0x16];
  char busy;
  char pad_17[0x19];
  GridTab tab[2];
  Grid* At(int ix, int k) { return &tab[(k == 1 || k == 4 || k == 3) ? 1 : 0].arr[ix]; }
  bool Busy() const { return busy != 0; }
  bool PositionInfo(Params* p, V20* a, V20* b);   // 0x5946f0
  StatePtr* GetStatePtr(int id);                    // 0x5be950
};
inline bool Pos(Map* m, Params* p, V20* a, V20* b) { return m->PositionInfo(p, a, b); }
struct Game { char pad_0[0x3c0]; Map** map; };
extern Game* DAT_01279d80;

struct Obj {
  char pad_0[0xe0];
  Path path_e0; // 0xe0
  Sub sub_f4;
  Sub2 sub_114;
  char pad_134[0x34];
  unsigned char flags_168;
  char pad_169[0x3f];
  char field_1a8;
  int field_1ac;
  void ResetBuffers();                        // 0x607690
  int Init(unsigned a, unsigned b, int c);    // 0x604530
  int ProcessPathRequest(Params* p, unsigned b, int c);
};

// FUNCTION: 006080b0
int Obj::ProcessPathRequest(Params* p, unsigned b, int c) {
  Path* path = &path_e0;
  path->elems.clear();
  path->length = 0.0f;
  field_1a8 = (char)b;
  sub_f4.CopyFrom(p);
  field_1ac = c;
  ResetBuffers();
  Map* m0 = *DAT_01279d80->map;
  if (!m0->Busy() && m0->PositionInfo(p, &p->f20, &p->f78)) {
    IntVec v;
    b = Hash(&sub_f4);
    v.push_back(b);
    b = Hash(&sub_114);
    v.push_back(b);
    path->ComputeBounds(v);
    return 1;
  }
  unsigned h1 = Hash(&sub_f4);
  Sub2* s2 = &sub_114;
  unsigned h2 = Hash(s2);
  int k = sub_f4.kind;
  int ix = sub_f4.idx;
  Map* m = *DAT_01279d80->map;
  int t = (k == 1 || k == 4 || k == 3) ? 1 : 0;
  Grid* g = &m->tab[t].arr[ix];
  int r = Init(h1, h2, p->field_68);
  if (r == -1 && !(*DAT_01279d80->map)->busy && (flags_168 & 1)) {
    float rad = p->field_6c;
    bool ok = g->Search(&sub_f4, s2, rad, 0);
    if (!ok) {
      Map** mm = DAT_01279d80->map;
      float rad2 = p->field_6c;
      int id = sub_f4.kind;
      char* p40 = (*mm)->GetStatePtr(id)->f40;
      char* p38 = (*mm)->GetStatePtr(id)->f38;
      ok = g->Sweep(&sub_f4, s2, p38, p40, rad2, 0);
    }
    if (ok) {
      E8Vec v2;
      v2.push_back(E8(Hash(&sub_f4), DAT_01279e9c));
      v2.push_back(E8(Hash(s2), DAT_01279ea0));
      path->ComputeLength(v2);
      return 1;
    }
  }
  return r;
}
