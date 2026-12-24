// FUNCTION: 0x00511e20
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of 8-byte entries.
// NAME: Array8_CopyFrom_00511e20
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct P2 {
    int a, b;
    P2(); // 0x409360
};

template<class T> struct Array {
    T* data;
    int capacity;
    Array& operator=(const Array& o);
};

Array<P2>& Array<P2>::operator=(const Array<P2>& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const P2* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) P2[n];
            }
            for (int i = 0; i < capacity; i++) data[i] = src[i];
        } else if (data) {
            delete[] data;
            capacity = 0;
            data = 0;
        }
    }
    return *this;
}
