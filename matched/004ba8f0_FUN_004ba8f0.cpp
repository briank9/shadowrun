// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of 4-byte values from another one.
// NAME: DwordArray_CopyFrom_004ba8f0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct ArrI {
    int* data;
    int capacity;
    ArrI& operator=(const ArrI& o);
};
// FUNCTION: 004ba8f0
ArrI& ArrI::operator=(const ArrI& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const int* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) int[n];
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
