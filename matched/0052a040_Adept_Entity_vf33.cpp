// STATUS: 48.4% code identical except push esi/pop esi placement (original pushes late after 1st entry store, pops before flat je; ours in prologue/epilogue). Likely LTCG inlining of vf32 (by-value Vec3 param home).
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Obj {
  char pad_0[0xb4];
  Vec3 pos;                                      // +0xb4
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct Entity {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual int vf32(Vec3 p, float r, bool flat);
  virtual int vf33(Entity* other, float r, bool flat);
  char pad_4[0x5c];
  unsigned h;                                    // +0x60
};

inline const Vec3& Zero() { static Vec3 s(1.0f, 1.0f, 1.0f); return s; }

__forceinline int Within(Entity* e, Vec3 p, float r, bool flat) {
  Obj* o = Resolve(&g_HandleTable[e->h & 0xffff], e->h);
  Vec3 a(o->pos);
  if (flat) {
    a.y = 0.0f;
    p.y = 0.0f;
  }
  Vec3 v(a.x - p.x, a.y - p.y, a.z - p.z);
  float d = v.y * v.y + v.x * v.x + v.z * v.z;
  if (d <= r * r) return 1;
  return 0;
}

// FUNCTION: 0052a040
int Entity::vf33(Entity* other, float r, bool flat) {
  Zero();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return Within(other, o->pos, r, flat);
}
}
