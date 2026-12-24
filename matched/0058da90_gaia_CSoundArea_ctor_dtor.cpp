// STATUS: MATCH
// DOES: [Audio] Creates the store for the sound areas of two listeners.
// NAME: gaia::CSoundArea::CSoundArea
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem { int v; Elem(); };

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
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

namespace gaia {
struct CSoundArea {
    int f4;
    Array<Elem> arr;
    CSoundArea(int x);
    virtual ~CSoundArea();
};
// FUNCTION: 0058da90
CSoundArea::CSoundArea(int x) : f4(x) { arr.Resize(2); }
}
