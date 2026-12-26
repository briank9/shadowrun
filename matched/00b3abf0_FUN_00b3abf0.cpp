// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Joins a new corner to all open edges with new triangles.
// NAME: hkPolytope_AddCone
// retry2_2299: dot3 z term fixed (was v[1]*a(2)); MATCH via nrm self-assigns (x before normalize3, y,z after), J_(&a) on dot3 y leaf, and `int res = 0;` (fixed tail this/start reload order).
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
};
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T& operator[](int i) { return m_data[i]; }
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
};
template <typename T, unsigned N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() {
    this->m_data = m_storage;
    this->m_size = 0;
    this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
};

namespace hkMath {
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt((double)r); }
}
struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  __forceinline hkVector4& operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; return *this; }
  const float& operator()(int i) const { return v[i]; }
  __forceinline void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    for (int i = 0; i < 4; i++) v[i] = a(i) - b(i);
  }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v1(1) * v2(2) - v1(2) * v2(1);
    const float ny = v1(2) * v2(0) - v1(0) * v2(2);
    const float nz = v2(1) * v1(0) - v2(0) * v1(1);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * J_(&a)->v[1] + v[2] * a(2); }
  __forceinline float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
  __forceinline void mul4(hkReal s) { for (int i = 0; i < 4; i++) v[i] *= s; }
  __forceinline void normalize3() { hkReal i = lengthInverse3(); mul4(i); }
};

struct Face;
struct Edge;
struct Vertex {
  hkVector4 pos;    // +0
  int pad[8];
  Edge* edge;       // +0x30
};
struct Edge {
  Vertex* v;      // +0
  Edge* next;     // +4
  Edge* twin;     // +8
  Face* face;     // +c
};
struct Face {
  hkVector4 plane;  // +0
  Edge e[3];        // +10
  float dist;       // +40
  int flag;         // +44
  int pad[2];
};

struct Hull {
  char pad_0[8];
  int n8;
  int freeCount;   // +0xc
  int n10;         // +0x10
  int pad_14[(0xde0 - 0x14) / 4];
  Face* freeList[(0xf70 - 0xde0) / 4];
  __declspec(noinline) void Take(hkArray<Face*>* out, int n);      // 0xb3a4c0
  void ClearStrides() {
    int i = 0;
    if (0 < n10) {
      int* p = (int*)((char*)this + 0xfb4);
      do { *p = 0; i = i + 1; p += 0x14; } while (i < n10);
    }
    i = 0;
    if (0 < n8) {
      int* q = (int*)((char*)this + 0x50);
      do { *q = 0; i = i + 1; q += 0x10; } while (i < n8);
    }
  }
  int BuildCone(int count, Edge* start, Vertex* apex);
};

void Hull::Take(hkArray<Face*>* out, int n) {
  int i = freeCount - 1;
  while (n != 0 && i >= 0) {
    out->m_data[out->m_size] = freeList[i]; out->m_size++;
    freeCount--;
    n--;
    i--;
  }
  for (int k = 0; k < n; k++) {
    int idx = n10++;
    out->m_data[out->m_size] = (Face*)((char*)this + 0xf70 + idx * 0x50); out->m_size++;
  }
}

// FUNCTION: 00b3abf0
int Hull::BuildCone(int count, Edge* start, Vertex* apex) {
  int res = 0;
  hkInplaceArray<Face*, 100> faces;
  Take(&faces, count);
  Edge* e = start;
  int n = faces.getSize();
  for (int i = 0; i < n; i++) {
    if (!e) { res = 2; goto done; }
    Face* f = faces[i];
    Face* nb = (i + 1 < n) ? faces[i + 1] : faces[0];
    f->e[0].face = f;
    f->e[1].face = f;
    f->e[2].face = f;
    f->e[1].next = &f->e[2];
    f->e[2].next = &f->e[0];
    f->e[0].next = &f->e[1];
    Vertex* b = e->next->v;
    Vertex* a = e->v;
    f->e[0].v = b;
    f->e[2].v = apex;
    f->e[1].v = a;
    e->twin = &f->e[0];
    f->e[0].twin = e;
    nb->e[1].twin = &f->e[2];
    f->e[2].twin = &nb->e[1];
    hkVector4 d0; d0.setSub4(b->pos, a->pos);
    hkVector4 d1; d1.setSub4(a->pos, apex->pos);
    hkVector4 nrm; nrm.setCross(d0, d1);
    hkReal len2 = nrm.lengthSquared3();
    if (len2 == 0.0f) { res = 2; goto done; }
    nrm.v[0] = nrm.v[0];
    nrm.normalize3();
    nrm.v[1] = nrm.v[1];
    nrm.v[2] = nrm.v[2];
    f->dist = nrm.dot3(b->pos);
    f->plane = nrm;
    Vertex* nv = e->next->v;
    e = nv->edge;
    nv->edge = 0;
  }
  ClearStrides();
  res = (start == e) ? 0 : 2;
done:
  return res;
}
