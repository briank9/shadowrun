// STATUS: MATCH (from twin 007eb7d0)
// DOES: [Core] Sets the size of a list of 68-byte records without keeping what was in it.
// NAME: Array68_Allocate_00692cc0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d) throw();
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E16d { char npad3[52]; int p0, p1; int a, b; E16d() throw() { a = 0; b = 0; } };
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
template struct Arr<E16d>;
// FUNCTION: 00692cc0
