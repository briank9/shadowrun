// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Lights] Deletes all pictures and cameras for character shadows.
// NAME: Shadow_DestroyCanvases
#include <new>
struct HeapTag { int x; };
extern HeapTag g_allocDesc;                           // 0x011e86e0
extern void* g_allocHeap;                             // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
inline void* operator new[](unsigned int n, HeapTag&) {
    void* p = Mem_AllocWithTlsHeap(n, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

struct Listener {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void Notify();   // 0x1c
};
struct Item {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void Notify();   // 0x1c
    int pad_4[2];
    Listener* listener;                               // +0xc
};
struct Mgr {
    char pad_0[0x2c];
    Vec<Item*> items;                                 // +0x2c
};
extern Mgr* g_itemMgr;                                // 0x01277b7c

// FUNCTION: 00728590
void Mgr_NotifyAndClear() {
    Mgr* m = g_itemMgr;
    for (int i = 0; i < m->items.count; i++)
        { Item* it = m->items.arr.data[i]; it->listener->Notify(); }
    for (int i = 0; i < m->items.count; i++)
        m->items.arr.data[i]->Notify();
    m->items.SetCount(0);
}
