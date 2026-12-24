// STATUS: MATCH (game Vec/Array template, E12 {int,int,float} with explicit operator=)
// DOES: [Core] Appends a 12-byte record to an array.
// NAME: Array12_Append_00870a80
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E12 {
    int a; int b; float c;
    E12();
    E12& operator=(const E12& o) { a = o.a; b = o.b; c = o.c; return *this; }
};
template<class T> struct Array {
    T* data;
    int capacity;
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};
template struct Vec<E12>;

// FUNCTION: 00870a80 ?PushBack@?$Vec@UE12@@@@QAEHABUE12@@@Z
void anchor_00870a80() {}
