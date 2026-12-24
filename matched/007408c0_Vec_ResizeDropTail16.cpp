// STATUS: MATCH
// DOES: [Core] Removes one entry from a list of 16-byte records with text.
// NAME: Record16Array_RemoveAt_007408c0
// Vec_ResizeDropTail16 (0x7408c0): game Array<E16>::RemoveAt(idx) - shift the tail down, shrink by one.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E16 {
  int d[4];
  E16();                       // 0x45b7a0
  ~E16();                      // 0x45b7b0
  E16& operator=(const E16& o); // 0x7404f0
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

// FUNCTION: 007408c0
void Array_RemoveAt(Array<E16>* a, int idx) {
  if (idx < a->capacity && a->capacity != 0) {
    if (a->capacity > 1)
      for (int i = idx; i < a->capacity - 1; i++) a->data[i] = a->data[i + 1];
    a->Resize(a->capacity - 1);
  }
}
