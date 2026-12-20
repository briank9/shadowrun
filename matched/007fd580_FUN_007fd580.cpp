// STATUS: 69.3%
// FUNCTION: 007fd580
// FLAGS: /O2 /Gy /EHsc

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__declspec(noinline) void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec {
    unsigned char f0;
    int f4;
    int f8;
    Rec();
    ~Rec();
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
