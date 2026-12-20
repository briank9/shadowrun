// STATUS: 96.7% original has separate early-exit tail (mov [esi],edi; pop edi; pop esi; ret 4) placed last; ours shares it with the post-resize tail (232 vs 239 bytes)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E12 {
    int a; int b; int c;
    E12();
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
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    void SetCount(int n) { if (n > reserved) reserved = n; if (n <= arr.capacity) { count = n; return; } arr.ResizeKeep(reserved, count); count = n; }
};
template struct Vec<E12>;

// FUNCTION: 004cfd20 ?SetCount@?$Vec@UE12@@@@QAEXH@Z
void anchor_00870a80() {}
