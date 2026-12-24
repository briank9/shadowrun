// STATUS: MATCH
// DOES: [Objects] Tells the magic or tech that made an object that the object was removed.
// NAME: sr::Object::NotifyMakerRemoved
namespace sr { struct Biped; }
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Obj {
  V4(s00) V4(s04) V4(s08) V4(s0c) V4(s10) V4(s14) V4(s18)   // slots 0..27
  virtual void B(sr::Biped* p);                              // 0x70
  V4(s1c) V4(s20) V4(s24)                                    // 29..40
  virtual void s29(); virtual void s2a(); virtual void s2b();
  virtual void A(sr::Biped* p);                              // 0xb0
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Biped {
  char pad_0[0x318];
  unsigned h1;   // +0x318
  unsigned h2;   // +0x31c
  void vf79();
};

// FUNCTION: 008dc9e0
void Biped::vf79()
{
  Obj* o = Resolve(&g_HandleTable[h1 & 0xffff], h1);
  if (o) o->A(this);
  Obj* p = Resolve(&g_HandleTable[h2 & 0xffff], h2);
  if (p) p->B(this);
}
}
