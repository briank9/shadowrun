// STATUS: 99.4% only the Check() call: original computes lea ecx,[eax+0x14] before push edx (arg scheduling)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern int g_seed;
extern int g_seed2, g_seed3;
__declspec(noinline) int Rand_Int() { return g_seed / g_seed2 + g_seed3 % g_seed; }                                   // 0x487f60
extern const float g_randScale;                   // 0x126e4b8

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};

struct Obj;
struct Cand { Obj* obj; float w; };

struct CandVec {
  int alval;
  Cand* first;
  Cand* last;
  Cand* end;
  CandVec() : first(0), last(0), end(0) {}
  ~CandVec() { if (first) Mem_FreeOrRelease(first, DAT_011e86d8); }
  void reserve(unsigned n);                       // 0x8570d0
  void push_back(const Cand& c);                  // 0x858290
  unsigned size() const { return first == 0 ? 0 : last - first; }
  bool empty() const { return size() == 0; }
};

struct PtrVec {
  int alval;
  Obj** first;
  Obj** last;
  Obj** end;
  unsigned size() const { return first == 0 ? 0 : last - first; }
};

struct Key { int v; };
struct Flags14 { bool Check(const Key& key); };         // 0x4e9f30
struct Cache48 { int Get(); };                    // 0x4808c0

struct Obj {
  char pad_0[0x14];
  Flags14 flags;                                  // +0x14
  char pad_15[0x1c - 0x15];
  float value;                                    // +0x1c
  char pad_20[0x24 - 0x20];
  char c24;                                       // +0x24
  char c25;                                       // +0x25
  char pad_26[0x48 - 0x26];
  Cache48 cache;                                  // +0x48
};

struct Target;
struct Handle320 { Target* Get(); };              // 0x58c480

struct Team { int v; Team() {} Team(const Team& o) : v(o.v) {} };
struct Info { char pad[0x178]; int v178; };
struct PosObj { char pad[0x24]; float px, py, pz; Vec3 Pos() const { return Vec3(px, py, pz); } };

#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Unit {
  V10(s0) V10(s1) V10(s2) V10(s3) V10(s4) V10(s5) V10(s6) V10(s7)    // 0..79
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
  virtual Key* GetId();                                               // 85 (0x154)
  V10(t0) V10(t1)                                             // 86..115
  virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33();
  virtual void t34(); virtual void t35(); virtual void t36(); virtual void t37(); virtual void t38();
  virtual PosObj* GetPosObj();                                        // 115 (0x1cc)
  V10(u0)                                                             // 116..125
  virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15();
  virtual Team GetTeam();                                     // 132 (0x210)
  char pad_4[0x1d8 - 4];
  Info* info;                                                         // +0x1d8
  char pad_1dc[0x320 - 0x1dc];
  Handle320 target;                                                   // +0x320
  int Info178() { Info* i = *(Info* volatile*)&info; return i->v178; }
};

struct Ai {
  char pad_0[0xc];
  PtrVec list;                                    // +0xc
  float ComputeWeight(Obj* o, int a, int team, int id, Vec3 pos, Target* t, float* out);  // 0x8562e0
  Obj* CollectFilteredCandidates(Unit* unit, float minVal, char c24, char c25, Obj* exclude);
};

// FUNCTION: 00858370
Obj* Ai::CollectFilteredCandidates(Unit* unit, float minVal, char c24, char c25, Obj* exclude)
{
  if (list.size() == 0) return 0;
  Target* t = unit->target.Get();
  if (!t) return 0;
  int a = unit->Info178();
  Team team = unit->GetTeam();
  int id = unit->GetId()->v;
  Vec3 pos;
  PosObj* po = unit->GetPosObj();
  pos.x = po->px; pos.y = po->py; pos.z = po->pz;
  Key key = *unit->GetId();
  Obj** e = list.last;
  CandVec v;
  float total = 0.0f;
  v.reserve(list.size());
  for (Obj** it = list.first; it != e; ++it) {
    Obj* o = *it;
    if (o == exclude) continue;
    if (o->value < minVal) continue;
    if (o->c25 != c25) continue;
    if (o->c24 != c24) continue;
    if (o->flags.Check(key)) continue;
    if (!(*it)->cache.Get()) continue;
    float dist;
    float w = ComputeWeight(*it, a, team.v, id, pos, t, &dist);
    if (w > 0.0f) {
      Cand c;
      c.obj = *it;
      c.w = w;
      v.push_back(c);
      total = total + w;
    }
  }
  Cand* b = v.first;
  Cand* e2 = v.last;
  if (v.empty()) return 0;
  float r = (float)(Rand_Int() & 0xffffff) * g_randScale;
  r = r * total;
  for (Cand* p = b; p != e2; ++p) {
    r = r - p->w;
    if (r <= 0.0f) return p->obj;
  }
  return 0;
}
