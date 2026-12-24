// STATUS: MATCH (100.0%, 161/161 bytes)
// FUNCTION: 0x00708090
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Lights] Copies an array of 108-byte light probe records, unless it is the same array.
// NAME: ShProbeArray_Assign
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Elem_00708090 {
  char data[0x6c];
  Elem_00708090() {}
  Elem_00708090& operator=(const Elem_00708090& o);
};
template<class T> struct Array_00708090 {
  T* data;
  int capacity;
  Array_00708090& operator=(const Array_00708090& o);
};
template<class T>
Array_00708090<T>& Array_00708090<T>::operator=(const Array_00708090<T>& o) {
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
template Array_00708090<Elem_00708090>& Array_00708090<Elem_00708090>::operator=(const Array_00708090<Elem_00708090>& o);
