// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Adds a copy of a box to an area.
// NAME: gaia::AreaOfOperation::AddBox
#define _SECURE_SCL 0
#include <vector>
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Item {
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    int d[0x30 / 4];
};

struct Owner {
    char pad_0[0x84];
    std::vector<Item*> items;   // +0x84
    void Add(const Item& it);
};

// FUNCTION: 005c4160
void Owner::Add(const Item& it)
{
    items.push_back(new Item(it));
}
