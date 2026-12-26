// STATUS: MATCH
// DOES: [Containers] Constructor of a sorter: tables for 4 x 256 counts and 256 places, no values yet.
// NAME: RadixSort_ctor
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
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
};

struct Ringbuf {
    Array<int> a;
    Array<int> b;
    Array<int> c;
    Array<int> d;
    int pos;
    int x24;
    int x28;
    Ringbuf();
};

// FUNCTION: 00bc3540
Ringbuf::Ringbuf() : x24(0), x28(0) {
    pos = 0;
    a.Resize(0x400);
    b.Resize(0x100);
    pos = 0;
}
