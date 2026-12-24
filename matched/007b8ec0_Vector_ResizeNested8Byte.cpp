// STATUS: MATCH twin of 0046cd90
// DOES: [Core] Resizes an array of lists and keeps the old contents.
// NAME: ListArray_Resize_007b8ec0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E { int v; E(); };
struct IntArr {
    E* data;
    int capacity;
    IntArr();
    ~IntArr();
    __forceinline IntArr& operator=(const IntArr& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const E* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) E[n];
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
template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};
// FUNCTION: 007b8ec0
template<class T> void Array<T>::Resize(int n) {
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
template struct Array<IntArr>;
