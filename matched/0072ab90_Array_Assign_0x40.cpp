// STATUS: MATCH (100.0%, 161/161 bytes)
// FUNCTION: 0x0072ab90
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of 64-byte records, unless it is the same array.
// NAME: Array64_Assign_0072ab90
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Elem_0072ab90 {
  char data[0x40];
  Elem_0072ab90() {}
  Elem_0072ab90& operator=(const Elem_0072ab90& o);
};
template<class T> struct Array_0072ab90 {
  T* data;
  int capacity;
  Array_0072ab90& operator=(const Array_0072ab90& o);
};
template<class T>
Array_0072ab90<T>& Array_0072ab90<T>::operator=(const Array_0072ab90<T>& o) {
  if (this != &o) {
    int n = o.capacity;
    if (n > 0) {
      const T* src = o.data;
      if (n != capacity) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) T[n];
      }
      for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else {
      if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
      }
    }
  }
  return *this;
}
template Array_0072ab90<Elem_0072ab90>& Array_0072ab90<Elem_0072ab90>::operator=(const Array_0072ab90<Elem_0072ab90>& o);
