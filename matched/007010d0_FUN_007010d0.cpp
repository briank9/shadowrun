// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Fills an array with a given number of 32-byte records, copied from a plain list in memory.
// NAME: Array32_Assign_007010d0
// FUNCTION: 007010d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct V3 {
  float x, y, z;
  V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct V4 {
  float x, y, z, w;
  V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct E32 {
  V4 a; V3 c; int tag;
  E32& operator=(const E32& o) { c = o.c; a = o.a; return *this; }
};
struct Arr32 { E32* data; int capacity; void AssignFrom(const E32* src, int n); };
void Arr32::AssignFrom(const E32* src, int n) {
  if (n != capacity) {
    if (n > 0) {
      if (data) delete[] data;
      capacity = n;
      data = new (g_allocDesc) E32[n];
    } else {
      delete[] data;
      data = 0;
    }
  }
  for (int i = 0; i < capacity; i++) data[i] = src[i];
}
