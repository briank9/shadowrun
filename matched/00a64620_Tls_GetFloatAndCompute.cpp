// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a part made of child shapes that are only moved: copies the list and counts a use of each shape.
// NAME: hkExtendedMeshShape_ShapesSubpart_ctorTranslation
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkReferencedObject {
  void* vt;
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
};
template <class T> __forceinline void Copy(T* dst, const T* src, int n) { const unsigned* s32 = (const unsigned*)src; unsigned* d32 = (unsigned*)dst; for (int i = 0; i < n; ++i) { *(d32++) = *(s32++); } }

struct hkVector4Comparison {
  enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
  unsigned char m_mask;
  bool allAreSet(Mask m) const { return (unsigned char)(m_mask & m) == (unsigned char)m; }
};
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  float& operator()(int i) { return (&x)[i]; }
  void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
  void setAll3(float a) { x = a; y = a; z = a; w = a; }
  __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
    hkVector4Comparison ret;
    int mx = (x <= a.x) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE;
    int my = (y <= a.y) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE;
    int mz = (z <= a.z) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE;
    int mw = (w <= a.w) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE;
    ret.m_mask = (unsigned char)mx | (unsigned char)my | (unsigned char)mz | (unsigned char)mw;
    return ret;
  }
  __forceinline bool equals3(const hkVector4& v, float epsilon) const {
    hkVector4 t;
    t.setSub4(*this, v);
    t.setAbs4(t);
    hkVector4 e;
    e.setAll3(epsilon);
    return t.compareLessThanEqual4(e).allAreSet(hkVector4Comparison::MASK_XYZ);
  }
  void setAbs4(const hkVector4& a) { x = fabsf(a.x); y = fabsf(a.y); z = fabsf(a.z); w = fabsf(a.w); }
};
extern const hkVector4 g_vectorZero;
extern const float g_eps;

struct hkRotation {
  hkVector4 c0, c1, c2;
  void setZero() { c0.setZero4(); c1.setZero4(); c2.setZero4(); }
  void setIdentity() {
    setZero();
    c0(0) = 1; c1(1) = 1; c2(2) = 1;
  }
};

struct Obj {
  char b0;
  char b1;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;
  hkReferencedObject** m_data;
  int m_size;
  char b20;
  char b21;
  int pad_24[3];
  hkRotation rot;
  hkVector4 trans;
  Obj(hkReferencedObject** src, int n, const hkVector4& t);
};

// FUNCTION: 00a64620
Obj::Obj(hkReferencedObject** src, int n, const hkVector4& t) {
  b0 = 1;
  b1 = 1;
  f8 = 0;
  f10 = 0;
  f14 = 1;
  fc = 0;
  f4 = 0;
  hkReferencedObject** d = (hkReferencedObject**)hkThreadMemory::getInstance().allocateChunk(n * 4, 0x25);
  m_data = d;
  m_size = n;
  Copy(m_data, src, m_size);
  for (int j = 0; j < n; j++) m_data[j]->addReference();
  rot.setIdentity();
  b21 = 0;
  trans.x = t.x;
  trans.y = t.y;
  trans.z = t.z;
  trans.w = t.w;
  b20 = !t.equals3(g_vectorZero, 1e-3f);
}
