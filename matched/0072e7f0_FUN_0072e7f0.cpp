// STATUS: MATCH
// DOES: [Core] Resizes an array of 4-byte values and sets them to zero; the old contents are lost.
// NAME: ZeroedDwordArray_Reset_0072e7f0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d) throw();
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E4 { int v; E4() throw() { v = 0; } };
template<class T> struct Arr {
    T* data;
    int capacity;
    void SetSize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
};
template struct Arr<E4>;
// FUNCTION: 0072e7f0
