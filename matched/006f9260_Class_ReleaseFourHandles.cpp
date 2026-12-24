// STATUS: MATCH
// DOES: [HUD] Sets the number of players on the screen and gives each HUD its part of the screen.
// NAME: HudRenderer::SetPlayerCount
struct Obj;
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
  int pad_4[4];
  int f14;
  int pad_18[2];
  int f20;
  void Release(int i);
  void Class_ReleaseFourHandles(int a);
};

// FUNCTION: 006f9260
void Self::Class_ReleaseFourHandles(int a)
{
  f20 = 7;
  f14 = a;
  for (int i = 0; i < 4; i++) {
    unsigned* p = (unsigned*)this;
    if (Resolve(&g_HandleTable[p[i] & 0xffff], p[i])) Release(i);
  }
}
