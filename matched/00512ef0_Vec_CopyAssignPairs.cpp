// STATUS: MATCH
// DOES: [Rendering] Copies a list of replaced pictures.
// NAME: TextureOverrides_CopyFrom
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Pair409360 { int a; int b; Pair409360(); };
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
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
struct Vec4 { void SetCount_00512c30(int n); int pad[4]; };
struct Src { int count; int pad4; Pair409360* pairs; int padc; int* ints; };
struct Obj {
    char pad[0x294];
    Array<Pair409360> pairs;   // 0x294
    Vec4 v;              // 0x29c
    int* ints;           // 0x2ac
    void CopyFrom(const Src& s);
};
// FUNCTION: 00512ef0
void Obj::CopyFrom(const Src& s) {
    int n = s.count;
    pairs.Resize(n);
    v.SetCount_00512c30(n);
    for (int i = 0; i < n; i++) {
        pairs.data[i] = s.pairs[i];
        ints[i] = s.ints[i];
    }
}
