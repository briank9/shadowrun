// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 16-byte entries; the old entries are lost.
// NAME: Array16_Resize_00513eb0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d) throw();
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E16 { int a, b, c, d; E16() throw() { a = 0; b = 0; c = 0; d = 0; } };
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
template struct Arr<E16>;
// FUNCTION: 00513eb0 ?SetSize@?$Arr@UE16@@@@QAEXH@Z
