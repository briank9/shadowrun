// STATUS: 47.4% with SP1; one instruction differs (mov edx,16 against lea from the zero loop counter)
// NOTE: compiler evidence (Dec 23): the original has no constant built with lea from a known register in 0x00a40000-0x00bc0000 (about 11,800 functions), the SP1-built game code has about 100, so this library code is very likely VS2005 RTM. 80 more source forms under SP1 did not give the original form. RTM itself is not tested for this file.
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Finds the outermost points of a point cloud along 26 fixed directions and returns those points and the planes through them.
// NOTE: the function name is inferred.
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                                   // 0x195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);                                // +0x14
  virtual void onStackUnderflow(void* p);                                   // +0x18
  char pad_4[0x1c];
  char* m_current;                                                          // +0x20
  char pad_24[4];
  char* m_base;                                                             // +0x28
  char* m_end;                                                              // +0x2c
  void deallocateChunk(void* p, int nbytes, int cls);                       // 0xa49ce0
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserveMore(void* arr, int elemSize);                      // 0xa4dc60
template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0)
      hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
  }
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
};
typedef float hkReal;
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); } __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); } }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
};
struct hkStridedVertices {
  const hkReal* m_vertices;
  int m_numVertices;
  int m_striding;
};
struct hkFourVectors { hkVector4 m_x, m_y, m_z; };
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkShape : hkBaseObject {
  virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
  virtual void getSupportingVertex(const hkVector4& direction, hkVector4& supportVertex) const; // +0x2c
  char pad_4[0x3c];
};
struct hkConvexVerticesShape : hkShape {
  hkArray<hkFourVectors> m_rotatedVertices;                                 // +0x40
  int m_numVertices;                                                        // +0x4c
  hkArray<hkVector4> m_planeEquations;                                      // +0x50
  int pad_5c;
  hkConvexVerticesShape(hkStridedVertices stridedVertices, const hkArray<hkVector4>& planeEquations, hkReal radius); // 0xa683e0
};
extern hkReal hkConvexShapeDefaultRadius;                                   // 0x110fde8
// FUNCTION: 00b2d840
void getSupportPlanes(const hkVector4* vertices, int numVertices, hkArray<hkVector4>& planeEquationsOut, hkArray<hkVector4>& verticesOut)
{
  hkVector4 directions[13];
  directions[0].set(1, 0, 0);
  directions[1].set(0, 1, 0);
  directions[2].set(0, 0, 1);
  directions[3].set(0, 1, 1);
  directions[4].set(1, 0, 1);
  directions[5].set(1, 1, 0);
  directions[6].set(0, 1, -1);
  directions[7].set(1, 0, -1);
  directions[8].set(1, -1, 0);
  directions[9].set(1, 1, 1);
  directions[10].set(1, 1, -1);
  directions[11].set(1, -1, -1);
  directions[12].set(1, -1, 1);
  for (int i = 0; i < 13; i++)
    directions[i].normalize3();
  hkArray<hkVector4> dummyPlanes;
  hkStridedVertices stridedVerts;
  stridedVerts.m_numVertices = numVertices;
  stridedVerts.m_striding = sizeof(hkVector4);
  stridedVerts.m_vertices = &vertices[0].x;
  hkConvexVerticesShape shapeObj(stridedVerts, dummyPlanes, hkConvexShapeDefaultRadius);
  const hkShape& shape = shapeObj;
  for (int i = 0; i < 13; i++) {
    hkVector4 direction = directions[i];
    hkVector4 support;
    shape.getSupportingVertex(direction, support);
    verticesOut.pushBack(support);
    direction.w = -direction.dot3(support);
    planeEquationsOut.pushBack(direction);
    direction.setNeg4(directions[i]);
    shape.getSupportingVertex(direction, support);
    verticesOut.pushBack(support);
    direction.w = -direction.dot3(support);
    planeEquationsOut.pushBack(direction);
  }
}
