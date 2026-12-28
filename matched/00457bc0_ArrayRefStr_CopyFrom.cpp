// STATUS: MATCH
// FUNCTION: 00457bc0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Copies a whole array of shared texts from another array; the old contents are lost.
// NAME: SharedStringArray_CopyFrom_00457bc0
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct RefStr {
    char* p;
    RefStr();
    ~RefStr();
    RefStr& operator=(const RefStr& o) {
        if (p && InterlockedDecrement((volatile long*)(p - 4)) == 0) {
            Mem_FreeOrRelease(p - 4, g_heap);
        }
        p = o.p;
        if (p) InterlockedIncrement((volatile long*)(p - 4));
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    void CopyFrom(const Array<T>& o);
};

template<class T> void Array<T>::CopyFrom(const Array<T>& o) {
    if (o.capacity > 0) {
        T* src = o.data;
        int n = o.capacity;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        }
        for (int i = 0; i < capacity; ++i) {
            data[i] = src[i];
        }
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
template struct Array<RefStr>;
