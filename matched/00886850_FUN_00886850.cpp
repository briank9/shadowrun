// STATUS: 93.3%
// FUNCTION: 00886850
// FLAGS: /O2 /Gy /EHsc

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec {
    float f0, f4, f8, fc, f10, f14, f18;
    int f1c, f20, f24, f28;
    Rec();
    Rec& operator=(const Rec& o) {
        f0 = o.f0; f4 = o.f4; f8 = o.f8; fc = o.fc;
        f10 = o.f10; f14 = o.f14; f18 = o.f18;
        f1c = o.f1c; f20 = o.f20; f24 = o.f24; f28 = o.f28;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};

template<class T> void Array<T>::Resize(int n) {
    if (n != capacity) {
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
}
template struct Array<Rec>;
