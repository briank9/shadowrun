// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Shrinks the storage of an array of 8 byte elements to n when it is larger, keeping the elements, and sets the reserved size to n.
// FUNCTION: 00557c80
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem8 { int a[2]; };
struct Buf { Elem8* data; int capacity;
  __forceinline void Resize(int n, int keep) { if (n == capacity) return; if (n > 0) { Elem8* nd = new (g_allocDesc) Elem8[n]; if (data) { int c = keep < capacity ? keep : capacity; while (c) { --c; nd[c] = data[c]; } delete[] data; } data = nd; } else { delete[] data; data = 0; } capacity = n; } };
struct Elem8Vec { int count; int size; Buf b; void Resize(int n); };
void Elem8Vec::Resize(int n) { if (count > n) count = n; if (n < b.capacity) b.Resize(n, n);  size = n; }
