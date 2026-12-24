// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Gets a new file request.
// NAME: IO::Request::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_reqHeap;

namespace IO {
struct Request {
    virtual ~Request();
    int d[6];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_reqHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
    Request() throw();
};

// FUNCTION: 00489430
Request* Request_Create()
{
    return new Request;
}
}