// STATUS: MATCH
// DOES: [Player] Creates the user of this machine for a given controller; raises an out of memory error when there is no memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
extern void* g_tlsHeap;
namespace PCNetwork {
struct RaceIdentifier {
    char data[0xcc8];
    RaceIdentifier(int, int, int) throw();
};

// FUNCTION: 0077bba0
RaceIdentifier* CreateRaceIdentifier(int a, int b, int c)
{
    void* mem = Mem_AllocWithTlsHeap(sizeof(RaceIdentifier), g_tlsHeap);
    if (!mem)
        throw std::bad_alloc();
    return new (mem) RaceIdentifier(a, b, c);
}
}
