// STATUS: MATCH
// DOES: [Characters] Returns the colour of a character; white when he has no body.
// NAME: sr::Biped::GetColor
extern const float g_one;
struct Vec4 { float x, y, z, w; Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct Obj {
  char pad_0[0x1e0];
  float v[4];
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
  char pad_0[0x3a4];
  unsigned h;   // +0x3a4
  const Vec4* Class_GetSharedVec4();
};

// FUNCTION: 007aff60
const Vec4* Self::Class_GetSharedVec4()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return (const Vec4*)o->v;
  static Vec4 s_def(g_one, g_one, g_one, g_one);
  return &s_def;
}
