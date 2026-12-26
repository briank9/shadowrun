// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Allocates the message that a player has joined, to read it from the network.
// NAME: sr::PlayerAddedChange::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_changeHeap;    // 0x1942e4c

namespace sr {
struct PlayerAddedChange {
    virtual ~PlayerAddedChange();
    int d[0x164 / 4];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
    PlayerAddedChange() throw();
    static PlayerAddedChange* Create();
};

// FUNCTION: 009390f0 ?Create@PlayerAddedChange@sr@@SAPAU12@XZ
PlayerAddedChange* PlayerAddedChange::Create()
{
    return new PlayerAddedChange;
}
}
