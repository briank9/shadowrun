// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Creates a request for a resource that is loaded in the background.
// NAME: IO::CachableRequest::Create
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
extern void* g_requestHeap;

namespace IO {
struct Request {
    char data[0x1c];
    Request() throw();
    virtual void f0();
};

struct CachableRequest : Request {
    static void* operator new(unsigned bytes)
    {
        void* p = Mem_AllocWithTlsHeap(bytes, g_requestHeap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
    CachableRequest() throw() {}
    virtual void f0();
};

// FUNCTION: 004be170
Request* CreateCachableRequest()
{
    return new CachableRequest;
}
}
