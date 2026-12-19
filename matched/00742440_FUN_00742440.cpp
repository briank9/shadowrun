// STATUS: 22.8%
// FUNCTION: 00742440
// FLAGS: /O2 /Gy /EHsc
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern AllocDesc g_allocDesc2;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS();
    ~WS();
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};
struct Entry10 {
    int a;
    int b;
    WS s;
    int d;
    Entry10();
    ~Entry10();
};
template<class T> struct Array {
    T* data;
    int capacity;
    void CopyFrom(const Array<T>& o);
};
template<class T> void Array<T>::CopyFrom(const Array<T>& o) {
    int n = o.capacity;
    if (n > 0) {
        const T* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        }
        for (int i = 0; i < capacity; ++i) {
            data[i].a = src[i].a;
            data[i].b = src[i].b;
            data[i].s = src[i].s;
        }
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
template struct Array<Entry10>;
