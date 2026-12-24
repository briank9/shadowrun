// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Called by the menu system to create an entry of a menu list.
// NAME: CSRListItem::CreateInstance
#include <new>
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
struct __declspec(novtable) Base {
    virtual void Run();
    void* volatile source;
    Base() : source(0) {}
};
struct Item : Base {
    virtual void Run();
    int count;
    Item() : count(0) {}
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
};
struct Factory { int Create(void*, Item**); };

// FUNCTION: 0041f530
int Factory::Create(void* src, Item** out)
{
    *out = 0;
    Item* p = new Item;
    p->source = src;
    *out = p;
    return 0;
}
