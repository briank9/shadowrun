// STATUS: MATCH
// DOES: [Weapons] Returns the most rounds that can be carried in reserve.
// NAME: sr::Ammo::GetMaxReserve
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

struct Secure {
  static __forceinline unsigned Get(unsigned k, unsigned v) { return (~k & v) | (~v & k); }
};

struct Self {
  char pad_0[0x1c];
  unsigned h;
  unsigned Lookup_GetHandleValue();
};

// FUNCTION: 00862ea0
unsigned Self::Lookup_GetHandleValue()
{
  char* o = (char*)Resolve(&g_HandleTable[h & 0xffff], h);
  return Secure::Get(*(unsigned*)(o + 0x5c), *(unsigned*)(o + 0x10));
}

