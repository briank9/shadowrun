// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Creates a request for reading a file with the function to call afterwards and its data.
// NAME: IORequest_Create_00447bb0
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_reqHeap;

namespace IO {
struct Request {
    virtual ~Request();
    int handle;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_reqHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
    Request() throw();
};

Request* Request_Create();
}

struct Pool {
    void TryAcquireSlot(int h);
};

// FUNCTION: 00447bb0
Pool* __cdecl Obj_AllocInitFourFields(Pool* pool, int a, int b, int c, int d, IO::Request* r)
{
    volatile int zero = 0;
    if (r == 0) {
        r = IO::Request_Create();
    }
    r->f_18 = a;
    r->f_c = b;
    r->f_10 = c;
    r->f_14 = d;
    pool->TryAcquireSlot(r->handle);
    return pool;
}