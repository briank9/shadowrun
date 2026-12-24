// STATUS: MATCH
// DOES: [HUD] Clears the messages in the HUD of all players.
// NAME: HudRenderer::ClearMessages
struct Obj { void Ext(int a); };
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

struct Self {
  unsigned h;   // +0x0
  void Obj_ForEachHandleSlot4(int a);
};

// FUNCTION: 006f8b10
void Self::Obj_ForEachHandleSlot4(int a)
{
  for (int i = 0; i < 4; i++) {
    unsigned* p = (unsigned*)this;
    Obj* o = Resolve(&g_HandleTable[p[i] & 0xffff], p[i]);
    if (o) o->Ext(a);
  }
}
