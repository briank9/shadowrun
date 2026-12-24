// STATUS: MATCH
// DOES: [Rendering] Creates the common part of a drawable shape with its standard values.
// NAME: Elemental::Primitive::Primitive
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct TestNode { char pad_0[0xc]; long rc; void vf07(); };   // 0x46d8c0
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline TestNode* Resolve(HandleEntry* p, const volatile unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct ResId { unsigned a, b; };
extern ResId g_nullResId;   // 0x1277b08

struct ResRef {
  unsigned h;
  ResId id;
  ResRef() : h(0) { id.a = 0; id.b = 0; }
  ~ResRef();   // 0x50f8a0
  __forceinline void Reset() {
    const volatile unsigned& vh = h;
    TestNode* o = Resolve(&g_HandleTable[vh & 0xffff], vh);
    if (o && InterlockedDecrement(&o->rc) == 0) o->vf07();
    h = 0;
    id = g_nullResId;
  }
};

struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
extern const float g_oneF;
extern const float g_zeroF;
inline const Vec4& One() { static Vec4 v(g_oneF, g_oneF, g_oneF, g_oneF); return v; }
inline const Vec4& Zero() { static Vec4 v(g_zeroF, g_zeroF, g_zeroF, g_zeroF); return v; }

struct RSBase {
  RSBase(int p);   // 0x577950
  ~RSBase();       // 0x577830
  char pad_0[0x70];
};

struct RenderState : RSBase {
  Vec4 color_70;
  Vec4 v80;
  float f90, f94;
  float f98, f9c;
  Vec4 va0;
  char pad_b0[0x10];
  float fc0, fc4;
  float fc8;
  unsigned char bcc, bcd;
  int fd0;
  ResRef ref_d4;
  RenderState(int p);
};

// FUNCTION: 00565470
RenderState::RenderState(int p) : RSBase(p) {
  ref_d4.Reset();
  bcc = 0;
  bcd = 0;
  color_70 = One();
  v80 = Zero();
  f90 = 0.0f;
  f94 = 0.0f;
  __declspec(align(16)) float al = 1.0f; f98 = al;
  f9c = 1.0f;
  fc0 = 1.0f;
  fc4 = 1.0f;
  va0 = One();
  fc8 = 1.0f;
  fd0 = 4;
}
