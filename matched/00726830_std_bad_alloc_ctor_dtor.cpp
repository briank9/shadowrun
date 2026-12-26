// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Queues the change that an object, such as a resurrected player, is bound to a character or set free.
// NAME: ObjectManager_QueueBipedSlaveChange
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

// FUNCTION: 00726830
void Owner::AddNew(int a, int b, int c, int d)
{
    Add_007249d0(new Item(a, b, c, d));
}
