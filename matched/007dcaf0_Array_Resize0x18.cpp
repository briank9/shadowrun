// STATUS: MATCH
// DOES: [Core] Changes the size of a list of 24-byte records and keeps what is in it.
// NAME: Array24_Resize_007dcaf0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E {
  int a, b;
  float f;
  int c;
  char d;
  int e;
  E();   // 0x7dc8a0
  struct P{int a,b;}; E& operator=(const E& o) { *(P*)&a = *(const P*)&o.a; f = o.f; c = o.c; d = o.d; return *this; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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

// FUNCTION: 007dcaf0 ?Resize@?$Array@UE@@@@QAEXH@Z
template struct Array<E>;


