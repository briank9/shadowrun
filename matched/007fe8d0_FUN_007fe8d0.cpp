// STATUS: MATCH
// DOES: [Core] Resizes an array of 24-byte records, copies the kept records over and frees the old storage.
// FUNCTION: 007fe8d0
// FLAGS: /O2 /Gy /EHsc
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct S3 { int a, b, c; };
struct P2 { int d, e; P2& operator=(const P2& o) { d = o.d; e = o.e; return *this; } };
struct Rec { S3 s; P2 q; int pad; Rec(); ~Rec(); Rec& operator=(const Rec& o) { s = o.s; q = o.q; return *this; } };
template<class T> struct Array { T* data; int capacity; void Resize(int n); };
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
template struct Array<Rec>;
