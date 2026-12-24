// STATUS: MATCH
// DOES: [Map] Returns a number from the settings of a mesh, or 1 when it has none.
// NAME: sr::SimpleMesh::GetSettingOrOne
extern const float g_one;
struct Obj {
  char pad_0[0x54];
  float f;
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  float Entry_GetFloatFieldOrOne();
};

// FUNCTION: 008ea740
float Self::Entry_GetFloatFieldOrOne()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o ? o->f : g_one;
}
