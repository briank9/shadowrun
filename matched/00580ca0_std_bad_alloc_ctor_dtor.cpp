// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys the description of a shader technique with all of its passes.
// NAME: ShaderTechniqueDescription_Destroy
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;      // 0x011e86d8
extern void* g_allocHeap; // 0x011e86e0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
inline void* operator new[](unsigned int bytes, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_allocHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };

struct Item {
    WS name;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

struct Owner {
    WS name;
    int pad[3];
    Vec<Item*> items;
    ~Owner();
};

// FUNCTION: 00580ca0
Owner::~Owner()
{
    for (int i = 0; i < items.count; i++)
        delete items.arr.data[i];
    items.SetCount(0);
}
