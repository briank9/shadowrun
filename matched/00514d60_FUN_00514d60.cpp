// STATUS: 0.0% draft (Array<16-byte> Resize with copy; original builds the new block through a helper at 0x401186)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E16 { int a[4]; };
struct Arr16 {
    E16* data;
    int capacity;
    void SetN(int n);
};
// FUNCTION: 00514d60
void Arr16::SetN(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E16* nd = new (g_allocDesc) E16[n];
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
