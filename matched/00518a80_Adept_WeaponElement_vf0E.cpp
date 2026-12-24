// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Adds a part to a joint.
// NAME: Adept::JointElement::AddChild
#include <new>
extern void* g_heap;                                  // 0x011e86d8
extern void* g_allocHeap;                             // 0x011e86e0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct AllocDesc { int x; };
inline void* operator new[](unsigned int n, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(n, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern AllocDesc g_allocDesc;

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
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
};

struct WeaponElement;
struct Item {
    char pad0[0x10];
    int owner;
    char pad14[0x1c0 - 0x14];
    WeaponElement* volatile elem;
};

struct WeaponElement {
    virtual void v0();
    int f4;
    char pad8[0x1d4 - 8];
    Array<Item*> items;
    virtual void vf0E(Item* it);
};

// FUNCTION: 00518a80
void WeaponElement::vf0E(Item* it) {
    int n = items.capacity;
    int i = 0;
    for (; i < n; i++)
        if (items.data[i] == 0) break;
    if (i == n) items.Resize(n + 1);
    items.data[i] = it;
    Item* p = items.data[i];
    p->owner = f4;
    p->elem = this;
}
