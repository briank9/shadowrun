// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of 16-byte entries.
// NAME: Array16_CopyFrom_004d1230
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
template<class T> struct Array {
    T* data;
    int capacity;
    void Assign(const Array& o);
};

// FUNCTION: 004d1230
template<class T> void Array<T>::Assign(const Array& o) {
  int n = o.capacity;
  if (n > 0) {
    const T* src = o.data;
    if (n != capacity) {
      if (data) delete[] data;
      capacity = n;
      data = new (g_allocDesc) T[n];
    }
    for (int i = 0; i < capacity; i++) data[i] = src[i];
  } else if (data) {
    delete[] data;
    capacity = 0;
    data = 0;
  }
}

template void Array<V4>::Assign(const Array<V4>&);
