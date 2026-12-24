// STATUS: MATCH
// DOES: [Core] Copies a list of 4x4 matrices.
// NAME: MatrixArray_CopyList_004d1ce0
// Vec_CopyAssign64: implicit operator= of { int, int, Array<Matrix4> } (game custom array, 64-byte float elements)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V4 { float f0; float f1; float f2; float f3; __forceinline V4& operator=(const V4& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
// 4x4 matrix as four Vec4 rows, each with an inline memberwise operator= (fld/fstp copies, loop pointer biased by row)
struct M16 { V4 a0; V4 a1; V4 a2; V4 a3; __forceinline M16& operator=(const M16& o) { a0 = o.a0; a1 = o.a1; a2 = o.a2; a3 = o.a3; return *this; } };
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

struct S { int p0; int p1; Array<M16> arr; };
typedef S& (S::*PF_S)(const S&); PF_S G_S() { return &S::operator=; }

// FUNCTION: 004d1ce0 ??4S@@QAEAAU0@ABU0@@Z
void anchor_004d1ce0() {}
