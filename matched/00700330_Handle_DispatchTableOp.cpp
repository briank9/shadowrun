// STATUS: MATCH
// DOES: [Lights] Stores where a piece of the map lies in the light map of the level (four numbers); does nothing when the level has no baked lighting, apart from returning zeros.
// NAME: sr::srLightManager::SetLightmapPlacement
struct Vec4 { float x, y, z, w; };
struct Obj {
  void Query(int a, int b, int c, __int64 d, Vec4* out);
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
  char pad_0[0xd0];
  unsigned h;   // +0xd0
  void HandleTable_QueryOrZero(int a, int b, int c, __int64 d, Vec4* out);
};

// FUNCTION: 00700330
void Self::HandleTable_QueryOrZero(int a, int b, int c, __int64 d, Vec4* out)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) { o->Query(a, b, c, d, out); return; }
  out->x = 0.0f; out->y = 0.0f; out->z = 0.0f; out->w = 0.0f;
}
