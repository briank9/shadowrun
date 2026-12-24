// STATUS: MATCH (game Vec<T>::PushBack, align(16) 128-byte element)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Lights] Appends a light sample to a list.
// NAME: LightSampleList_Append
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};
struct __declspec(align(16)) E128 { int a[32]; E128(); ~E128(); E128& operator=(const E128&); };
template struct Vec<E128 >;

// FUNCTION: 00975680 ?PushBack@?$Vec@UE128@@@@QAEHABUE128@@@Z
void anchor_00975680() {}
