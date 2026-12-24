// STATUS: MATCH
// DOES: [Network] Returns the object a network update of the kind CollidablePositionUpdate is about.
// NAME: sr::CollidablePositionUpdate::GetObject
struct Obj {
  int dummy;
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

struct Self {
  char pad_0[0x190];
  unsigned h;   // +0x190
  Obj* Table_LookupValueByKey4();
};

// FUNCTION: 0097d810
Obj* Self::Table_LookupValueByKey4()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o;
}
