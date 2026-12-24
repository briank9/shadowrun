// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates a fixed vertex buffer and opens it for writing.
// NAME: DirectX::StaticVB::CreateLocked
#include <new>

extern void* g_heap;
extern void* __stdcall allocate(unsigned, void*);
struct Object {
    int data[5];
    Object(int, int, int, int) throw();
    int init(int, int, int);
    static void* operator new(unsigned size)
    {
        void* p = allocate(size, g_heap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
};

// FUNCTION: 00538f60
Object* createObject(int* result, int arg, int a, int b, int c, int d)
{
    Object* obj = new Object(a, b, c, d);
    *result = obj->init(arg, a, 0x800);
    return obj;
}
