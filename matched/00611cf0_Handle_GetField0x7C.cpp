// STATUS: MATCH
// DOES: [Data] Returns the order in which an object is chosen among others, from the settings of its type.
// NAME: Havok::Collidable::GetPriority
struct Obj {
  char pad_0[0x7c];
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  int Handle_GetField0x7C();
};

// FUNCTION: 00611cf0
int Self::Handle_GetField0x7C()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
