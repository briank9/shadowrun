// STATUS: MATCH
// DOES: [Weapons] Sets the colour of the weapon model.
// NAME: sr::Weapon::SetColor
struct Cls;
extern Cls* g_1279334;
struct Cls;
struct Type { bool IsA(Cls* c); };
struct V4 { float a, b, c, d; };
struct Obj {
  char pad_0[0x8];
  Type* type;
  char pad_c[0x1e0 - 0xc];
  float a, b, c, d;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Weapon {
  char pad_0[0x60];
  unsigned h;   // +0x60
  void vf5D(const V4* v);
};

// FUNCTION: 00888b70
void Weapon::vf5D(const V4* v)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->type->IsA(g_1279334)) {
    o->a = v->a;
    o->b = v->b;
    o->c = v->c;
    o->d = v->d;
  }
}
}
