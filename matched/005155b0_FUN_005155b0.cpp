// STATUS: MATCH
// DOES: [Animation] Updates the bone matrices of a model that are used for drawing.
// NAME: Adept::RootJointElement::UpdateSkinMatrices
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
    int d[12];
    Elem& operator=(const Elem& o);                   // 0x514b80
};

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
};

struct Obj {
    char pad0[0x244];
    int count;                                        // +0x244
    char pad1[0x274 - 0x248];
    Array<Elem> arr;                                  // +0x274
    void Sync(void* data, int bytes, int n);          // 0x513690
    void Refresh();
};

// FUNCTION: 005155b0
void Obj::Refresh() {
    int n = count;
    arr.Resize(n);
    Sync(arr.data, arr.capacity * 0x30, n);
}
