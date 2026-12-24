// STATUS: MATCH
// DOES: [Lights] Adds one light with its strength to the list of lights that shine on an object.
// NAME: LightSnapshot_AddLight
// Custom game Array<{int,float}> at +0 with its count at +0xf0: grow by one, then append.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc_1279914;                 // 0x01279914
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Pair {
  int a;
  float b;
  Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc_1279914) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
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

struct Owner {
  Array<Pair> arr;      // +0x00
  char pad_8[0xf0 - 8];
  int count;            // +0xf0
  void PushBack(int a, float b);
};

// FUNCTION: 00701360
void Owner::PushBack(int a, float b) {
  if (count >= arr.capacity) arr.Resize(count + 1);
  arr.data[count].a = a;
  arr.data[count].b = b;
  count++;
}
