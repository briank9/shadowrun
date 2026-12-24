// STATUS: MATCH
// DOES: [Core] Sets the number of entries of an array of 16-byte entries, making room when needed.
// NAME: Array16_SetCount_004d0480
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E { float a, b, c, d; E& operator=(const E& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
struct Arr {
    E* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
        if (n > 0) {
            E* nd = new (g_allocDesc) E[n];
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
    }
};
struct Vec {
    int count;
    int reserved;
    Arr arr;
    __forceinline void Reserve1(int n) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, count); }
    void SetCount(int n);
};
// FUNCTION: 004d0480
void Vec::SetCount(int n) { Reserve1(n); count = n; }



