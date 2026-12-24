// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of 2-byte numbers.
// NAME: WordArray_CopyFrom_005de820
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    Array& operator=(const Array& o);
};
template<class T> Array<T>& Array<T>::operator=(const Array& o) {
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
template struct Array<short>;
typedef Array<short>& (Array<short>::*PA)(const Array<short>&); PA U_pa() { return &Array<short>::operator=; }
// FUNCTION: 005de820 ??4?$Array@F@@QAEAAU0@ABU0@@Z
void tw2_anchor_005de820() {}
