// STATUS: MATCH
// DOES: [Memory] Changes the size of a buffer when it differs from the present one; the old content is lost, and a size of 0 or less frees the buffer.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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
template struct Arr<char>;
// FUNCTION: 00556bb0 ?SetSize@?$Arr@D@@QAEXH@Z
