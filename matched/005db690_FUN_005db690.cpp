// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Fills an array of 2-byte numbers from a block of memory.
// NAME: WordArray_AssignBlock_005db690
// FUNCTION: 005db690
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc2;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc2) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    void Assign2(const T* src, int n) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = src[i]; }
};
struct S { Array<short> arr; };
typedef void (S::*PF)(const short*, int);
PF G() { return (PF)&Array<short>::Assign2; }
