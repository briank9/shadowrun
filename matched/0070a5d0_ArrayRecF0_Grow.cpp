// STATUS: MATCH
// FUNCTION: 0070a5d0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Makes an array of 240-byte records long enough for a given position; the old entries stay.
// NAME: Array240_Grow_0070a5d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct __declspec(align(16)) Rec {
    unsigned char pad[0xf0];
    Rec();
    ~Rec();
    Rec& operator=(const Rec& o);
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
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
    void Grow(int i);
};

template<class T> void Array<T>::Grow(int i) {
    if (i >= capacity) {
        Resize(i + 1);
    }
}
template struct Array<Rec>;
