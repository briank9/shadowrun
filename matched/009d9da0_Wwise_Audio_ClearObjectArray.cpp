// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d9da0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys all input devices of the stream manager and frees their list.
// NAME: Wwise::StreamMgr_DestroyAllDevices

namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

struct IObj {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Term();
};

extern long g_poolId;
extern unsigned int g_uReserved;
extern IObj** g_pItems;
extern IObj** g_pEnd;

void Audio_ClearObjectArray() {
    for (IObj** it = g_pItems; it != g_pEnd; ++it) {
        (*it)->Term();
    }
    if (g_pItems) {
        g_pEnd = g_pItems;
        AK::MemoryMgr::Free(g_poolId, g_pItems);
        g_pItems = 0;
        g_pEnd = 0;
        g_uReserved = 0;
    }
}
