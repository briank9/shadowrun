// STATUS: MATCH
// DOES: [Core] Fills an array of 72-byte records (two sets of eight values and two more) with a copy of a given list.
// NAME: Array72_AssignRange_00700ea0
// FUNCTION: 0x00700ea0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Item_00700ea0 {
    int a[8];
    int b[8];
    int c;
    int d;
    __forceinline Item_00700ea0& operator=(const Item_00700ea0& o) {
        for (int j = 0; j < 8; j++) {
            a[j] = o.a[j];
            b[j] = o.b[j];
        }
        c = o.c;
        d = o.d;
        return *this;
    }
};

struct Array_00700ea0 {
    Item_00700ea0* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) Item_00700ea0[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    void Assign2(const Item_00700ea0* src, int n);
};

void Array_00700ea0::Assign2(const Item_00700ea0* src, int n) {
    Alloc(n);
    for (int i = 0; i < capacity; i++) data[i] = src[i];
}
