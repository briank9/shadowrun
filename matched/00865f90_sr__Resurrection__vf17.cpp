// STATUS: MATCH
// DOES: [Magic] Updates the resurrection magic.
// NAME: sr::Resurrection::Update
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

namespace sr {
struct ResurrectionBase {
  char pad_0[0x1c];
  unsigned h;
  void vf17(float f);
};
struct Resurrection : ResurrectionBase {
  void vf17(float f);
};

// FUNCTION: 00865f90
void Resurrection::vf17(float f)
{
  ResurrectionBase::vf17(f);
  {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
  }
  {
    volatile HandleEntry* q = &g_HandleTable[(*(unsigned*)((char*)this + 0x38)) & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
  }

}
}
