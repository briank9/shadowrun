// STATUS: MATCH
// DOES: [HUD] Tells whether the crosshair is shown.
// NAME: sr::HUDWindow::IsReticleVisible
struct Obj {
  char pad_0[0xc];
  bool f;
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
  char pad_0[0x7c];
  unsigned h;   // +0x7c
  bool HandleTable_ReadFlagByte();
};

// FUNCTION: 0078cd20
bool Self::HandleTable_ReadFlagByte()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->f;
  return false;
}
