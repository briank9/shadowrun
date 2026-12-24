// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Creates a copy of a message.
// NAME: Adept::ReceiverMessage::Clone
#include <new>
extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
extern void* g_messageHeap;
namespace Adept {
struct ReceiverMessage {
    int a, b, c;
    ReceiverMessage(int x, int y, int z) : a(x), b(y), c(z) {}
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_messageHeap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
    virtual ReceiverMessage* vf00() const;
};

// FUNCTION: 004ca450
ReceiverMessage* ReceiverMessage::vf00() const
{
    return new ReceiverMessage(a, b, c);
}
}
