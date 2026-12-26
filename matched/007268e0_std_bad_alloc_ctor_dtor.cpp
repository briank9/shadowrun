// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Queues the change that an object is bound to a character or set free; the game does not seem to use this copy.
// NAME: ObjectManager_QueueBipedSlaveChange_007268e0
// this->Add(new Item(a, b, c, d)): class operator new (Mem_AllocWithTlsHeap + throw bad_alloc), out-of-line ctor.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct Item {
    int pad[0x20 / 4];
    Item(int a, int b, int c, int d);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct Owner {
    void Add_007249d0(Item* it);
    void AddNew(int a, int b, int c, int d);
};

// FUNCTION: 007268e0
void Owner::AddNew(int a, int b, int c, int d)
{
    Add_007249d0(new Item(a, b, c, d));
}
