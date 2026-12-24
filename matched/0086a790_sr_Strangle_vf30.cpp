// STATUS: MATCH
// DOES: [Magic] Aims the strangle magic.
// NAME: sr::Strangle::Aim
struct Obj { char pad_0[0xbb8]; bool flag; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Base {
  char pad_0[0x38];
  unsigned h;
  void vf30();
};

namespace sr {
struct Gust : Base {
  void vf30();
};

// FUNCTION: 0086a790
void Gust::vf30()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->flag = false;
  Base::vf30();
}
}

