// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives up the references to all objects in a list, each under the lock of the 3D settings, and frees the list.
struct CRITICAL_SECTION { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* cs);

namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

extern CRITICAL_SECTION g_cs;
extern long g_poolId;

namespace Wwise {

struct Item {
    virtual void Vf0() = 0;
    virtual void Vf4() = 0;
    virtual void Vf8() = 0;
};

struct VecObj {
    char pad0[0x38];
    unsigned int m_cap;
    Item** m_begin;
    Item** m_end;

    void Vec_NotifyAndFreeEntries_00997590();
};

// FUNCTION: 00997590
void VecObj::Vec_NotifyAndFreeEntries_00997590() {
    for (Item** it = m_begin; it != m_end; ++it) {
        Item* item = *it;
        EnterCriticalSection(&g_cs);
        item->Vf8();
        LeaveCriticalSection(&g_cs);
    }
    if (m_begin) {
        m_end = m_begin;
        AK::MemoryMgr::Free(g_poolId, m_begin);
        m_begin = 0;
        m_end = 0;
        m_cap = 0;
    }
}

} // namespace Wwise
