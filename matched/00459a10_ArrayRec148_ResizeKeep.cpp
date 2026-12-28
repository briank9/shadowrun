// STATUS: MATCH
// FUNCTION: 00459a10
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Changes the size of an array of 328-byte records and keeps a given number of the old entries.
// NAME: Array328_ResizeKeep_00459a10

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec {
    unsigned char pad[0x148];
    Rec();
    ~Rec();
    Rec& operator=(const Rec& o);
};

template<class T> struct Array {
    T* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

template<class T> void Array<T>::ResizeKeep(int n, int keep) {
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
template struct Array<Rec>;
