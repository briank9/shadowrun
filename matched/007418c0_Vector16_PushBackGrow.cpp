// STATUS: MATCH
// DOES: [Data] Remembers an entry at the top of the second recent list of a profile, without doubles and with at most 30 entries.
// NAME: sr::PlayerProfile::AddRecentB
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
    __forceinline void PushBack(const T& v) { int n = capacity; Resize(n + 1); data[n] = v; }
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

void Vector_RemoveMatchingPairs(Array<E16>* a, int k0, int k1); // 0x740f40
void Array_RemoveAt(Array<E16>* a, int idx);                    // 0x7408c0

struct Obj {
  char pad_0[0xa1];
  bool dirty;            // +0xa1
  char pad_a2[0x110 - 0xa2];
  Array<E16> list;       // +0x110
  void Add(const E16& e);
};

// FUNCTION: 007418c0
void Obj::Add(const E16& e) {
  Vector_RemoveMatchingPairs(&list, e.d[0], e.d[1]);
  if (list.capacity >= 30) Array_RemoveAt(&list, 0);
  list.PushBack(e);
  dirty = true;
}
