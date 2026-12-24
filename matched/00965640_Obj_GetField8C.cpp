// STATUS: MATCH
// DOES: [Animation] Returns one value of the body of the character, or 0 without a body.
// NAME: sr::Biped::GetBodyValue8C
struct Obj {
  char pad_0[0x8c];
  int f;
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
  char pad_0[0xa0];
  unsigned h;   // +0xa0
  int Obj_GetField8C();
};

// FUNCTION: 00965640
int Self::Obj_GetField8C()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->f;
  return 0;
}
