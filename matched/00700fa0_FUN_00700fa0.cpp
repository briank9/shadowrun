// STATUS: partial 70.8% (Fill2(const F3x// STATUS: v4 v, int n) + explicit field-by-field copy; improved from 48.1%)
// FLAGS: /O2 /Gy /EHsc
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct F3x { float a[3]; };
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    void Fill2(const T& v, int n) {
        Alloc(n);
        for (int i = 0; i < capacity; i++) {
            data[i].a[0] = v.a[0];
            data[i].a[1] = v.a[1];
            data[i].a[2] = v.a[2];
        }
    }
};
struct ArrF3x : Array<F3x> {
    void SetFill(const F3x& v, int n) { Fill2(v, n); }
};
typedef void (ArrF3x::*PFill)(const F3x&, int);
PFill G_fill() { return &ArrF3x::SetFill; }
// FUNCTION: 00700fa0
