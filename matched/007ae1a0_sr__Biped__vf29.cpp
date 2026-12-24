// STATUS: MATCH
// DOES: [Weapons] Passes a change on to the four things that the character carries.
// NAME: sr::Biped::NotifyCarriedItems
struct Obj { void Ext(int a); };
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

namespace sr {
struct Biped {
  char pad_0[0x838];
  unsigned h;   // +0x838
  void vf29();
};

// FUNCTION: 007ae1a0
void Biped::vf29()
{
  unsigned* p = (unsigned*)((char*)this + 0x838);
  int n = 4;
  do {
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (o) o->Ext(3);
    ++p;
  } while (--n);
}
}
