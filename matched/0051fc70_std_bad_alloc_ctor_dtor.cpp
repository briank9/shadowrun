// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Makes a copy of a 4-byte value in new memory.
// NAME: DwordValue_Clone
#include <new>

extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);

struct Value {
    int data;
    Value() : data(0) {}

    static void* operator new(unsigned size)
    {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
};

struct Source {
    char pad[0x54];
    Value value;
    Value* Clone() const;
};

// FUNCTION: 0051fc70
Value* Source::Clone() const
{
    Value* p = new Value;
    *p = value;
    return p;
}
