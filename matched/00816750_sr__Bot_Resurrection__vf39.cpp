// STATUS: MATCH
// DOES: [AI] Tells whether resurrecting takes over only the feet of the bot or also its view: both once it stands still.
// NAME: sr::Bot_Resurrection::GetControlMode
struct Info { int v; };
struct Obj {
  Info* Get();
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

namespace sr {
struct Bot_Resurrection {
  char pad_0[0x20];
  unsigned h;   // +0x20
  int vf39();
};

// FUNCTION: 00816750
int Bot_Resurrection::vf39()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->Get()->v == 0 ? 2 : 1;
}
}
