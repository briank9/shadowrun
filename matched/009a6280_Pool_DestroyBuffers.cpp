// STATUS: MATCH
// FUNCTION: 009a6280
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the tables for the curve shapes and their memory pool.
// NAME: Wwise::CurveTables_Destroy
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
int DestroyPool(long in_poolId);
}
}

struct PoolItem {
    virtual ~PoolItem() {}
    void Obj_FreeAkBuffer();
};

struct PoolMgr {
    PoolItem* m_p0;
    PoolItem* m_p4;
    PoolItem* m_p8;
    PoolItem* m_pc;
    PoolItem* m_p10;
    PoolItem* m_p14;
    PoolItem* m_p18;
    long m_poolId;

    void DestroyItem(PoolItem*& p) {
        if (p) {
            p->Obj_FreeAkBuffer();
            if (p) {
                delete p;
            }
            AK::MemoryMgr::Free(m_poolId, p);
            p = 0;
        }
    }

    void Pool_DestroyBuffers();
};

void PoolMgr::Pool_DestroyBuffers() {
    DestroyItem(m_p8);
    DestroyItem(m_pc);
    DestroyItem(m_p10);
    DestroyItem(m_p0);
    DestroyItem(m_p4);
    DestroyItem(m_p14);
    DestroyItem(m_p18);
    if (m_poolId != -1) {
        AK::MemoryMgr::DestroyPool(m_poolId);
    }
}
