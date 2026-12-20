// STATUS: 95.7% 277/277B exact; induction offset esi+0x08 vs esi+0x14 (twin of 007b5750)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Item_007b90a0 {
    float f[6];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    Item_007b90a0();
    __forceinline Item_007b90a0& operator=(const Item_007b90a0& o) {
        for (int j = 0; j < 6; j++) f[j] = o.f[j];
        b0 = o.b0;
        b1 = o.b1;
        b2 = o.b2;
        b3 = o.b3;
        return *this;
    }
};

struct Array_007b90a0 {
    Item_007b90a0* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) Item_007b90a0[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    __forceinline void AssignRaw(const Item_007b90a0* src, int n) {
        Alloc(n);
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    }
    void Assign(const Array_007b90a0& o);
};

// FUNCTION: 007b90a0
void Array_007b90a0::Assign(const Array_007b90a0& o) {
    if (o.capacity > 0) {
        AssignRaw(o.data, o.capacity);
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
