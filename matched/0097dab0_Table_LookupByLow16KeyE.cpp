// STATUS: MATCH
// DOES: [Network] Returns the object a network update of the kind ObjectDamageUpdate is about.
// NAME: sr::ObjectDamageUpdate::GetObject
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
  Obj* Table_LookupByLow16KeyE();
};

// FUNCTION: 0097dab0
Obj* Self::Table_LookupByLow16KeyE()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o;
}
