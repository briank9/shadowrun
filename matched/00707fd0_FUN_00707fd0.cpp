// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Math] Copies an array of 3D vectors, unless it is the same array.
// NAME: Vec3Array_Assign_00707fd0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Arr4 {
  V3* data;
  int capacity;
  Arr4& operator=(const Arr4& o);
};
// FUNCTION: 00707fd0
Arr4& Arr4::operator=(const Arr4& o) {
  if (this != &o) {
    int n = o.capacity;
    if (n > 0) {
      const V3* src = o.data;
      if (n != capacity) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) V3[n];
      }
      for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
      delete[] data;
      capacity = 0;
      data = 0;
    }
  }
  return *this;
}
