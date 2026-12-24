// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Called by the menu system to create a spinner field, whose value is stepped through.
// NAME: XuiClass_SRSpinner_CreateInstance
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
    int count, reserved;
    Item() : count(0) {}
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
};
struct Factory { int Create(void*, Item**); };

// FUNCTION: 004156e0
int Factory::Create(void* src, Item** out)
{
    *out = 0;
    Item* p = new Item;
    p->source = src;
    *out = p;
    return 0;
}
