// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Removes the part at a given place in the list of a joint.
// NAME: Adept::JointElement::RemoveChildAt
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
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    char pad4[0x10 - 4];
    int owner;
    char pad14[0x1c0 - 0x14];
    WeaponElement* elem;
};

struct WeaponElement {
    virtual void v0();
    int f4;
    char pad8[0x1d4 - 8];
    Array<Item*> items;
    unsigned short Count() const { return (unsigned short)items.capacity; }
    __forceinline void Compact(int i, unsigned short c) {
        for (int j = i; j < c - 1; j++) items.data[j] = items.data[j + 1];
        items.Resize(c - 1);
    }
    void RemoveAt(int i);
};

// FUNCTION: 00518bb0
void WeaponElement::RemoveAt(int i) {
    Item* p = items.data[i];
    items.data[i] = 0;
    Item* q = items.data[i];
    q->owner = 0;
    q->elem = 0;
    p->v7();
    Compact(i, Count());
}
