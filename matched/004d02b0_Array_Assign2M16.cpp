// STATUS: MATCH
// DOES: [Core] Fills an array of 4x4 matrices from a block of memory.
// NAME: MatrixArray_AssignBlock_004d02b0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V4 { float f0; float f1; float f2; float f3; __forceinline V4& operator=(const V4& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
struct M16 { V4 a0; V4 a1; V4 a2; V4 a3; __forceinline M16& operator=(const M16& o) { a0 = o.a0; a1 = o.a1; a2 = o.a2; a3 = o.a3; return *this; } };
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    void Assign2(const T* src, int n) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = src[i]; }
};
// FUNCTION: 004d02b0 ?Assign2@?$Array@UM16@@@@QAEXPBUM16@@H@Z
template struct Array<M16>;

