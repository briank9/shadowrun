// STATUS: 97.7%
// FUNCTION: 0x007b5750
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Item_007b5750 {
    float f[6];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    Item_007b5750();
    __forceinline Item_007b5750& operator=(const Item_007b5750& o) {
        for (int j = 0; j < 6; j++) f[j] = o.f[j];
        b0 = o.b0;
        b1 = o.b1;
        b2 = o.b2;
        b3 = o.b3;
        return *this;
    } char nend1[12];
};

struct Array_007b5750 {
    Item_007b5750* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) Item_007b5750[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    void Assign(const Item_007b5750* src, int n);
};

void Array_007b5750::Assign(const Item_007b5750* src, int n) {
    Alloc(n);
    for (int i = 0; i < capacity; i++) data[i] = src[i];
}
