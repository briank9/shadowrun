// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 8-byte entries; the old entries are lost.
// NAME: Array8_Resize_00511760
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d) throw();
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E8 { int a; int b; E8() throw() { a = 0; b = 0; } };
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
template struct Arr<E8>;
// FUNCTION: 00511760 ?SetSize@?$Arr@UE8@@@@QAEXH@Z
