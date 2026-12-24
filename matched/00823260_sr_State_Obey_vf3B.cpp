// STATUS: MATCH
// DOES: [AI] Lets an AI character follow orders only while there is a list of orders for it.
// NAME: sr::State_Obey::GetDesire
struct Obj { char pad_0[0x4a4]; unsigned target; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveA(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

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
struct State_Obey {
  char pad_0[0x20];
  unsigned h;      // +0x20
  char pad_24[0x8];
  float value;     // +0x2c
  float vf3B();
};

// FUNCTION: 00823260
float State_Obey::vf3B()
{
  Obj* o = ResolveA(&g_HandleTable[h & 0xffff], h);
  unsigned t = o->target;
  if (Resolve(&g_HandleTable[t & 0xffff], t) != 0)
    return value;
  return 0.0f;
}
}
