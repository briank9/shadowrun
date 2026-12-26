// STATUS: MATCH
// DOES: [Rendering] Sets the ids of the further meshes of a model.
// NAME: Adept::RootJointElement::SetExtraMeshIds
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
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
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};
struct P8 {
    int a, b;
    P8();
};
struct Ref49b540 {
    int h;
    Ref49b540();
    ~Ref49b540();
    Ref49b540& operator=(const Ref49b540& o);
};
struct WeaponElement {
    char pad[0x224];
    Array<P8> arr;    // +0x228
    Array<Ref49b540> refs;  // +0x230
    virtual void vf26(const Array<P8>& a);
};
// FUNCTION: 00511ef0
void WeaponElement::vf26(const Array<P8>& a) {
    arr = a;
    refs.Resize(arr.capacity);
}
