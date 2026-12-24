// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Services and releases every item of the pool, then frees the pool array.
// FLAGS: /O2 /Gy
// FUNCTION: 0x00999980

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

namespace AK {
    namespace MemoryMgr {
        int Free(int pool, void* ptr);
    }
}
extern int g_poolId; // 0x1106dd8

struct RefItem {
    virtual ~RefItem();
    char pad[0x50 - 4];
    long m_ref; // 0x50

    void ServiceAndRelease();
    void NotifyAndFreeEntries();
    void ReleasePools(int flag);
};

struct Entry {
    int key;
    RefItem* item;
};

struct It { Entry* p; Entry* operator->() const { return p; } It& operator++() { ++p; return *this; } bool operator!=(const It& o) const { return p != o.p; } };
struct Pool {
    It BeginI() { It i; i.p = m_begin; return i; } It EndI() { It i; i.p = m_end; return i; }
    char pad[0x100];
    int m_cap;      // 0x100
    Entry* m_begin; // 0x104
    Entry* m_end;   // 0x108

    int Pool_DestroyRefItems();
};

int Pool::Pool_DestroyRefItems() {
    for (It it = BeginI(); it != EndI(); ++it) {
        it->item->ServiceAndRelease();
        it->item->NotifyAndFreeEntries();
        RefItem* item = it->item; if (InterlockedDecrement(&item->m_ref) <= 0) { item->ReleasePools(1); if (item) delete item; AK::MemoryMgr::Free(g_poolId, item); }
    }
    if (m_begin) {
        m_end = m_begin;
        AK::MemoryMgr::Free(g_poolId, m_begin);
        m_begin = 0;
        m_end = 0;
        m_cap = 0;
    }
    return 1;
}
