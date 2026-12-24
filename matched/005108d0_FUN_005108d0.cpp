// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 48-byte entries and keeps the old entries.
// NAME: Array48_ResizeKeep_005108d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct G2 { float f0, f1; G2& operator=(const G2& o) { f0 = o.f0; f1 = o.f1; return *this; } };
struct G3 { float f0, f1, f2; G3& operator=(const G3& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; return *this; } };
struct G6 { float f0, f1, f2, f3, f4, f5; G6& operator=(const G6& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; f4 = o.f4; f5 = o.f5; return *this; } };
struct Elem {
    G3 a0;
    G6 a1;
    int pad;
    G2 b0;
    Elem& operator=(const Elem& o) {
        a0 = o.a0;
        a1 = o.a1;
        pad = o.pad;
        b0 = o.b0;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n) {
        int keep = n;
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

// FUNCTION: 005108d0
template void Array<Elem>::Resize(int);
