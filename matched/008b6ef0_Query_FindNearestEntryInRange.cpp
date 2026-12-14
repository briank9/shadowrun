// STATUS: 74.5% prologue: original mov esi,ecx + spill then add esi,0xf0 (ours lea later), size test shape (test ecx,-4 vs sar), duplicated epilogues. A Size()==0 variant matches the body exactly but scores 10% from a 1-instr shift
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LengthSq() const { return x * x + y * y + z * z; }
};
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }

struct Entity {
  Vec3 GetPos();                                   // 0x59e740
};
struct HandleEntry { Entity* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Entity* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Entity* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Loc {
  int block;                                       // +0
  int index;                                       // +4
  int pad_8[3];
  Vec3 pos;                                        // +0x14
  Loc();                                           // 0x5e6e40
};
struct Claimer {
  void Claim(const Vec3* p, int a, Loc* l, int b, int c);   // 0x595d60
};
struct World { char pad_0[0x3c0]; Claimer** cl; };
extern World* g_world;                             // 0x1279d80

struct HVec {
  int al;
  unsigned* first;
  unsigned* last;
  unsigned GetCount();                             // 0x58be40
  unsigned Size() const { return first == 0 ? 0 : last - first; }
};

struct Query {
  char pad_0[0xf0];
  HVec ents;                                       // +0xf0
  bool FewNearby(const Vec3* p);                   // 0x8b6d80
  Vec3 FindNearestEntryInRange(const Vec3& pos);
};

// FUNCTION: 008b6ef0
Vec3 Query::FindNearestEntryInRange(const Vec3& pos)
{
  Vec3 r(MaxVec());
  HVec* v = &ents;
  if (v->first == 0) return r;
  if (v->last - v->first == 0) return r;
  float best = 0.0f;
  for (unsigned i = 0; i < v->GetCount(); i++) {
    unsigned* ph = &v->first[i];
    Entity* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) {
      Vec3 a(pos);
      Vec3 p = o->GetPos();
      a.y = a.y * 3.0;
      p.y = p.y * 3.0;
      float d = (p - a).LengthSq();
      if (d < best || best == 0.0f) {
        if (FewNearby(&p)) {
          r = o->GetPos();
          best = d;
        }
      }
    }
  }
  if (best > 0.0f) {
    Loc l;
    (*g_world->cl)->Claim(&r, 0, &l, 1, 1);
    if (l.index != -1) { r = l.pos; return r; }
  }
  return r;
}
