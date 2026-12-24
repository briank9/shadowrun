// STATUS: MATCH
// DOES: [Core] Makes a list of 16-byte records longer so that a given index fits.
// NAME: Record16Array_Grow_00740a10
// FUNCTION: 0x00740a10
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec10 {
    int a[4];
    Rec10();
    ~Rec10();
    Rec10& operator=(const Rec10&);
};
struct Array_00740a10 {
    Rec10* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Rec10* nd = new (g_allocDesc) Rec10[n];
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
    void Grow(int i);
};
void Array_00740a10::Grow(int i) { if (i >= capacity) Resize(i + 1); }
