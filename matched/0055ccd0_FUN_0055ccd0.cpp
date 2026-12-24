// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of bytes.
// NAME: ByteArray_CopyFrom_0055ccd0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct ArrC {
  char* data;
  int capacity;
  ArrC& operator=(const ArrC& o);
};
// FUNCTION: 0055ccd0
ArrC& ArrC::operator=(const ArrC& o) {
  if (this != &o) {
    int n = o.capacity;
    if (n > 0) {
      const char* src = o.data;
      if (n != capacity) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) char[n];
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
