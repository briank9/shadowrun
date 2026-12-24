// STATUS: MATCH
// DOES: [AI] Stops the shooting of a bot when its behaviour is shut down.
// NAME: sr::Bot_Fire::Shutdown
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
struct Bot_Fire {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void vf04();
};

// FUNCTION: 0081b790
void Bot_Fire::vf04()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  (*(int*)((char*)this + 0x7c)) = 0;
  o->p->Ext();
}
}
