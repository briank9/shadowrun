// STATUS: MATCH
// DOES: [Core] Resizes an array of 40-byte records.
// NAME: Array40_Resize_00498760
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E { int v[10]; E(); };   // ctor 0x497aa0
template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n) {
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
};
// FUNCTION: 00498760 ?Resize@?$Array@UE@@@@QAEXH@Z
template struct Array<E>;

