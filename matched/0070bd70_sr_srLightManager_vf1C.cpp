// STATUS: MATCH
// DOES: [Lights] Returns the object that the light manager holds at +0xf8, or nothing when it is gone.
// NAME: sr::srLightManager::GetHeldObject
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
struct srLightManager {
  char pad_0[0xf8];
  unsigned h;   // +0xf8
  Obj* vf1C();
};

// FUNCTION: 0070bd70
Obj* srLightManager::vf1C()
{
  return Resolve(&g_HandleTable[h & 0xffff], h);
}
}
