// STATUS: MATCH
// DOES: [Input] Gives a number key to the HUD; tells whether the HUD used it.
// NAME: sr::humanPlayer::NumberKeyToHud
struct Obj {
  bool Ext(int a0);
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
  char pad_0[0x690];
  unsigned h;   // +0x690
  bool Handle_ResolveAndCall(int a0);
};

// FUNCTION: 007c5200
bool Self::Handle_ResolveAndCall(int a0)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Ext(a0);
  return false;
}
