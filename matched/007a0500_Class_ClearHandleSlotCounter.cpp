// STATUS: MATCH
// DOES: [Map] Takes a piece of debris out of the lists of a map sector.
// NAME: sr::srSector::RemoveDebris
struct Obj {
  char pad_0[0x10];
  int f10;
};
struct P { char pad_0[0x34]; unsigned h; };
struct SA { void A(P* p); };
struct SB { void B(Obj* o); };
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

struct Self {
  char pad_0[0x248];
  unsigned h;   // +0x248
  void Class_ClearHandleSlotCounter(P* p);
};

// FUNCTION: 007a0500
void Self::Class_ClearHandleSlotCounter(P* p)
{
  ((SA*)((char*)this + 0x248))->A(p);
  Obj* o = Resolve(&g_HandleTable[p->h & 0xffff], p->h);
  ((SB*)((char*)this + 0x258))->B(o);
  o->f10 = 0;
}
