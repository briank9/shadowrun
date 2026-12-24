// STATUS: MATCH
// DOES: [Rendering] Creates a group of shader parameters with the values of a camera.
// NAME: Elemental::Snapshot::NewCameraScope
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc38;                       // 0x01279918
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc38) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
};
struct Pool;
struct E38 {
    int d[0xe];
    E38();
    E38& operator=(const E38& o);
    void Init(Pool* owner, int flag);
};
struct Pool {
    char pad_0[0x14];
    int highWater;
    char pad_18[0x23c - 0x18];
    Vec<E38> vec;
    void Setup(E38* e, void* params);
    E38* AllocateSlotIndex(void* params);
};

// FUNCTION: 0055c9b0
E38* Pool::AllocateSlotIndex(void* params)
{
    int n = vec.count;
    if (n == vec.reserved) {
        highWater++;
        return 0;
    }
    highWater = highWater < n ? n : highWater;
    vec.Reserve(n + 1, vec.count);
    vec.count = n + 1;
    E38* e = &vec.arr.data[n];
    e->Init(this, 0);
    Setup(e, params);
    return e;
}
