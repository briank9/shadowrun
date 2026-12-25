// STATUS: MATCH
// NAME: sr::GeckoModel::Create
// DOES: [Magic] Creates the settings of the minion Gecko (0xd8 bytes) in the given memory pool.
#pragma warning(disable: 4291)
void* Mem_Alloc_46dc70(unsigned size, int tag);       // 0x0046dc70
extern int g_1957ca4;
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct V4 { float x, y, z, w; V4() {} void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
struct V2 { float x, y; void Set(float a, float b) { x = a; y = b; } };
struct Rng { float d, lo, hi; Rng() {} void Set(float a, float b, float c) { d = a; lo = b; hi = c; } };
struct Base { Base(int x); virtual void vf(); char pad4[0xb4]; };   // 0x007e4500
struct Obj : Base {
  V3 u; float d; V3 v;
  static __forceinline void* operator new(unsigned size, int tag) { return Mem_Alloc_46dc70(size, tag); }
  Obj(int x) : Base(x) { u.Set(2.25f, 0.0f, 3.0f); d = 2.25f; v.Set(0.0f, 3.0f, 15.0f); }
  virtual void vf();
  int pad_d4;
};
// FUNCTION: 007e2a40
Obj* New_7e2a40(int tag) { return new (tag) Obj(g_1957ca4); }
