// STATUS: 82.0% Array<E16>::operator= without self-check, out-of-line element ctor (0x401186 vec ctor) not produced
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E16 { int a, b, c, d; E16(); };
template<class T> struct Array {
    T* data;
    int capacity;
    Array& operator=(const Array& o) {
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
        return *this;
    }
};
template struct Array<E16>;
// FUNCTION: 00517010
Array<E16>& Use_00517010(Array<E16>& a, const Array<E16>& o) { return a = o; }
