// STATUS: MATCH
// DOES: [Input] Passes a value on to the player; used when the free debug camera is switched on or off.
// NAME: sr::ControlsManager::NotifyPlayer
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
  char pad_0[0x10];
  unsigned h;   // +0x10
  void Wrap_CallVirtual38();
};

// FUNCTION: 0079a080
void Self::Wrap_CallVirtual38()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->Ext();
}
