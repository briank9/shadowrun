// STATUS: MATCH
// DOES: [Core] Resizes an array of 12-byte records, copies the kept records over and frees the old storage.
// NOTE: the first delete[] is written as a direct call to the compiler-made delete helper of Rec, because the original calls it there and inlines it below.
// FUNCTION: 007fd580
// FLAGS: /O2 /Gy /EHsc

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec {
    unsigned char f0;
    int f4;
    int f8;
    Rec();
    ~Rec();
    void* VectorDelete(unsigned int flags);   // 0x7fd020, the out-of-line delete[] of Rec
    Rec& operator=(const Rec& o) {
        f0 = o.f0; f4 = o.f4; f8 = o.f8;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};

template<class T> void Array<T>::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        T* nd = new (g_allocDesc) T[n];
        if (data) {
            int c = n < capacity ? n : capacity;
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
template struct Array<Rec>;
