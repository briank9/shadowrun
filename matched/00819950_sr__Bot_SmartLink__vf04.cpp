// STATUS: MATCH
// DOES: [AI] Resets the Smartlink behaviour of a bot when it is shut down.
// NAME: sr::Bot_SmartLink::Shutdown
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
struct Bot_SmartLink {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void vf04();
};

// FUNCTION: 00819950
void Bot_SmartLink::vf04()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  P* p = o->p;
  (*(bool*)((char*)this + 0x64)) = false;
  (*(bool*)((char*)this + 0x65)) = true;
  p->Ext();
  (*(short*)((char*)this + 0x60)) = 0;
  (*(bool*)((char*)this + 0x66)) = false;
}
}
