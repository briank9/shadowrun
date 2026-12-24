// STATUS: MATCH
// DOES: [Core] Changes the length of an array of 48-byte bounds and keeps the content.
// NAME: BoundsArray_Resize_008d85d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S3 { float f0,f1,f2; S3& operator=(const S3& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; return *this; } };
struct S4 { float f0,f1,f2,f3; S4& operator=(const S4& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
struct E {
  S4 m0;
  S4 m1;
  S3 m2;
  int e;
  E& operator=(const E& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; return *this; }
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

// FUNCTION: 008d85d0 ?Resize@?$Array@UE@@@@QAEXH@Z
template struct Array<E>;

