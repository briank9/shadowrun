// STATUS: 55.9% game Array<T>::operator= with 16-byte {float,skip,int,int} element; original uses offset induction ([ecx+edi], n in ebp, src in edi), ours a src-pointer induction
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E16 {
    float f; int u; int c; int d;
    E16();
    E16& operator=(const E16& o) { f = o.f; c = o.c; d = o.d; return *this; }
};
template<class T> struct Array {
    T* data;
    int capacity;
    Array& operator=(const Array& o);
};
// FUNCTION: 007ef5d0
template<> Array<E16>& Array<E16>::operator=(const Array<E16>& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const E16* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) E16[n];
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
