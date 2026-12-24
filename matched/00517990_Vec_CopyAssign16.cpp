// STATUS: MATCH
// DOES: [Rendering] Copies a record about a mesh.
// NAME: MeshInfo_CopyFrom
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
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
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct E16 { float a, b, c, d; E16(); };   // ctor 0x513400
struct Skip { int v; Skip& operator=(const Skip&) { return *this; } };

struct S {
    int p0;
    Skip p1;
    int p2, p3, p4, p5, p6;
    Array<E16> arr;
};

typedef S& (S::*PF)(const S&);
PF Get() { return &S::operator=; }

// FUNCTION: 00517990 ??4S@@QAEAAU0@ABU0@@Z
void big_1286_anchor_00517990() {}
