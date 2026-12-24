// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of 4-byte values from another one.
// NAME: DwordArray_CopyFrom_004ba4b0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Arr {
    T* data;
    int count;
    void Assign(const Arr& o);
};
// FUNCTION: 004ba4b0
template<class T> void Arr<T>::Assign(const Arr& o) {
    int n = o.count;
    if (n > 0) {
        bool ne = n != count;
        T* src = o.data;
        if (ne) {
            if (data) delete[] data;
            count = n;
            data = new (g_allocDesc) T[n];
        }
        for (int i = 0; i < count; i++) data[i] = src[i];
    } else {
        if (!data) return;
        delete[] data;
        count = 0;
        data = 0;
    }
}
void Use_0046c820(Arr<int>& a, const Arr<int>& b) { a.Assign(b); }
