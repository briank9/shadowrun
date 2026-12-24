// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to walk around; much less when it has a target.
// NAME: sr::State_Wander::GetDesire
struct Obj;
struct Vtable {
  void* slots[0x250 / 4];
  int (__thiscall* Check)(Obj*);
};
struct Obj {
  Vtable* vtable;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(volatile HandleEntry* p, const volatile unsigned& h) {
  Obj* obj = p->obj;
  unsigned tag = p->tag;
  volatile HandleEntry entry;
  entry.obj = obj;
  unsigned key = h;
  entry.tag = tag;
  unsigned __int64 actual = entry.tag;
  unsigned __int64 expected = key;
  if (actual == expected)
    return entry.obj;
  return 0;
}

namespace sr {
struct State_Wander {
  char pad[0x20];
  unsigned handle;
  char pad_24[8];
  float value;
  double vf3B();
};

// FUNCTION: 008425e0
double State_Wander::vf3B() {
  Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (obj->vtable->Check(obj))
    return value / 10.0;
  return value;
}
}
