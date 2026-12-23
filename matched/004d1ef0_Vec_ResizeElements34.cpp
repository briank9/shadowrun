// STATUS: 98.7% only the reload order of this (edi) and n (ebp) after the copy loop differs
// DOES: [Core] Resizes an array of 0x34-byte records, keeps the first records and frees the old storage.
// NOTE: the first delete[] is written as a direct call to the compiler-made delete helper of E, because the original calls it there and inlines it below.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct V16 { int d[4]; V16& operator=(const V16& o); };     // 0x4d1c00
struct V24 { int d[6]; V24& operator=(const V24& o); };     // 0x4d1e00

struct E {
    int f0;
    V16 a;
    V24 b;
    int f2c;
    char f30;
    E();                 // 0x4d1bd0
    void* VectorDelete(unsigned int flags);   // 0x4d1000
    ~E();                // 0x4d0fc0
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeepI(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                if (data) data->VectorDelete(3);
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    void ResizeKeep(int n, int keep);
};

// FUNCTION: 004d1ef0
template<> void Array<E>::ResizeKeep(int n, int keep)
{
    ResizeKeepI(n, keep);
}
