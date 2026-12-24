// STATUS: MATCH
// DOES: [Lights] Makes the three lists of bounds long enough for a record and marks the new places as unknown.
// NAME: LightBounds_Grow
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01279914
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};
struct Obj {
    char pad[0x13c];
    Array<float> a;
    Array<float> b;
    Array<float> c;
    void Ensure(int i);
};
// FUNCTION: 007a7f50
void Obj::Ensure(int i) {
    int old = a.capacity;
    if (i < old) return;
    a.Grow(i);
    b.Grow(i);
    c.Grow(i);
    for (int j = old; j <= i; j++) {
        a.data[j] = 3.402823466e+38F;
        b.data[j] = 3.402823466e+38F;
        c.data[j] = 3.402823466e+38F;
    }
}
