// STATUS: MATCH twin of 008cad80
// DOES: [Physics] Tells the character that an item is out of his reach again.
// NAME: sr::BipedGlue::OnItemOutOfReach
struct Obj;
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

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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

// The object behind the glue's handle: a Biped (handle of its projectile target at +0x1c).
struct Biped {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  void TryCreateProjectileChange(Obj* o, int a);   // 0x943850
};

namespace sr {
struct BipedGlue {
    char pad_0[0x14];
    unsigned h;   // +0x14
    void vf34(int a);
};
// FUNCTION: 008cae20
void BipedGlue::vf34(int a) {
    Biped* b = (Biped*)Resolve(&g_HandleTable[h & 0xffff], h);
    b->TryCreateProjectileChange(ResolveMid(&g_HandleTable[b->h & 0xffff], b->h), a);
}
}
