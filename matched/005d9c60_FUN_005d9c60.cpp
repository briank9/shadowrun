// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Changes the size of an array of 2-byte numbers and keeps the old numbers.
// NAME: WordArray_ResizeKeep_005d9c60
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern AllocDesc g_allocDesc2;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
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
    void SetSize(int n) { Resize(n); }
};
template struct Array<short>;
// FUNCTION: 005d9c60 ?SetSize@?$Array@F@@QAEXH@Z
