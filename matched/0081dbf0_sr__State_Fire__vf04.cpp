// STATUS: MATCH
// DOES: [AI] Stops the shooting of an AI character when its behaviour is shut down.
// NAME: sr::State_Fire::Shutdown
struct P { void Ext(); };
struct Obj {
  char pad_0[0x1d8];
  P* p;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct State_Fire {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void vf04();
};

// FUNCTION: 0081dbf0
void State_Fire::vf04()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  (*(int*)((char*)this + 0x54)) = 3;
  (*(bool*)((char*)this + 0x58)) = false;
  o->p->Ext();
  (*(short*)((char*)this + 0x40)) = 0;
}
}
