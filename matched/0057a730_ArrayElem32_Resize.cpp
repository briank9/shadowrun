// STATUS: MATCH
// FUNCTION: 0057a730
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Changes the size of an array of 32-byte records and keeps the old entries that still fit.
// NAME: Array32_Resize_0057a730
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec16 {
    int count;
    int reserved;
    void* data;
    int capacity;
    Vec16& operator=(const Vec16& o);
};
struct Elem {
    int a;
    int b;
    char c;
    int d;
    Vec16 v;
    Elem();
    ~Elem();
};
template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};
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
template struct Array<Elem>;
