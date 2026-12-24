// STATUS: MATCH
// DOES: [Core] Copies an array of 28-byte boxes with four flags.
// NAME: BoxArray_Assign_007b90a0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec3 {
    float x, y, z;
    __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Box { Vec3 min, max; };

struct Item_007b90a0 {
    Box box;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    Item_007b90a0();
    __forceinline Item_007b90a0& operator=(const Item_007b90a0& o) {
        box = o.box;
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
