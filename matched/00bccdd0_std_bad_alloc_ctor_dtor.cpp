// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates an object that holds a block of data of a given size at the device manager.
// NAME: DeviceBlock_Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __cdecl Mem_Delete(void* p);
extern void* g_heap;

struct Item;
struct Registry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void Register(int id, Item* it);
};
extern Registry* g_registry;
extern int g_itemCount;
extern int g_itemTotal;

struct Item {
    int a;
    int id;
    int c;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_Delete(p); }
    Item(int x) {
        id = x;
        a = 0;
        c = 1;
        g_registry->Register(x, this);
        g_itemCount++;
        g_itemTotal += id;
    }
};

// FUNCTION: 00bccdd0
Item* Item_Create(int x)
{
    return new Item(x);
}
