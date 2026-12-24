// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 48-byte records and keeps a given number of old entries.
// NAME: Array48_ResizeKeepSome_00522a80
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct G1 { float f0; G1& operator=(const G1& o) { f0 = o.f0; return *this; } };
struct G2 { float f0, f1; G2& operator=(const G2& o) { f0 = o.f0; f1 = o.f1; return *this; } };
struct G3 { float f0, f1, f2; G3& operator=(const G3& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; return *this; } };
struct G4 { float f0, f1, f2, f3; G4& operator=(const G4& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
struct Elem {
    G1 g0;
    G1 g1;
    G1 g2;
    G1 g3;
    G3 g4;
    G1 g5;
    G1 g6;
    G1 g7;
    G1 g8;
    int pad;
    Elem& operator=(const Elem& o) {
        g0 = o.g0;
        g1 = o.g1;
        g2 = o.g2;
        g3 = o.g3;
        g4 = o.g4;
        g5 = o.g5;
        g6 = o.g6;
        g7 = o.g7;
        g8 = o.g8;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    void ResizeKeep(int n, int keep) {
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

// FUNCTION: 00522a80
template void Array<Elem>::ResizeKeep(int, int);
