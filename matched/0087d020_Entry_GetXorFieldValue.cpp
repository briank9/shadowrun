// STATUS: MATCH
// DOES: [Magic] Returns the essence cost of a magic.
// NAME: sr::Magic::GetEssenceCost
static __forceinline int Sec(int k, int v) { return (~k & v) | (~v & k); }
struct Obj {
  char pad_0[0x10];
  int v;
  char pad_14[0x78 - 0x14];
  int k;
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  float Entry_GetXorFieldValue();
};

// FUNCTION: 0087d020
float Self::Entry_GetXorFieldValue()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return (float)Sec(o->k, o->v);
}
