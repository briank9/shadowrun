// STATUS: MATCH
// DOES: [Physics] Constructor of a part made of child shapes that are moved and turned: copies the list and counts a use of each shape.
// NAME: hkExtendedMeshShape_ShapesSubpart_ctorTransform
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
struct Vec4 {
  float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Mat {
  Vec4 c0, c1, c2, c3;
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
  Mat mat;
  Obj(hkReferencedObject** src, int n, const Mat& m);
};

// FUNCTION: 00a64800
Obj::Obj(hkReferencedObject** src, int n, const Mat& m) {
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
  mat = m;
  b20 = 1;
  b21 = 1;
}
