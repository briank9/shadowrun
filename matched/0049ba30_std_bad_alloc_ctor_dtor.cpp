// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates an entry of a sorted tree.
// NAME: Tree_NewNode_0049ba30
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_Heap;

struct Handle {
    int h, tag;
    Handle(const Handle& o) throw();
};

struct Key {
    int a, b;
    Handle h;
};

struct Item {
    int f0, f4, f8;
    int pad_c;
    Key key;
    bool flag;
    bool done;
    int pad_24;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_Heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    Item(int a, int b, int c, const Key& k, bool f) : f0(a), f4(b), f8(c), key(k), flag(f), done(false) {}
};

// FUNCTION: 0049ba30 ?Item_Create@@YGPAUItem@@HHHABUKey@@_N@Z
Item* __stdcall Item_Create(int a, int b, int c, const Key& k, bool f)
{
    return new Item(a, b, c, k, f);
}
