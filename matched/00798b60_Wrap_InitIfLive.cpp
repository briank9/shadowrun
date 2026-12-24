// STATUS: MATCH
// DOES: [Input] Tells the control layout in use that the controls of the player were switched on or off.
// NAME: sr::ControlsManager::NotifyEnabledChanged
struct Obj {
  void Ext();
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
  char pad_0[0x20];
  unsigned h;   // +0x20
  void Wrap_InitIfLive();
};

// FUNCTION: 00798b60
void Self::Wrap_InitIfLive()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->Ext();
}
