// STATUS: MATCH
// FUNCTION: 004922d0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Adds a shared text to the end of a growable list and returns its position.
// NAME: SharedStringVector_PushBack_004922d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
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

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
};

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, int keep) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, keep);
    }
    int PushBack(const T& v);
};

template<class T> int Vec<T>::PushBack(const T& v) {
    int n = count;
    Reserve(n + 1, n);
    count = n + 1;
    arr.data[n] = v;
    return n;
}
template struct Vec<WS>;
