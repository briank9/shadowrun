// STATUS: PARTIAL 7.3%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a0b70
// NAME: Wwise::Bucket_ReleaseAllEntries

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long poolId, void* ptr); // 0x009d9150
}
}
extern long g_poolId;

extern "C" void __cdecl Event_PostMessageWithPayload(unsigned char flag, unsigned int key, void* pItem); // 0x0098ea50

struct RefObj {
    virtual void Dtor(int flags); // +0x00
    unsigned char pad04[0xd0];
    int m_refCount; // +0xd4
};

struct BucketNode {
    BucketNode* m_next; // +0x00
    unsigned int m_key; // +0x04
    RefObj* m_obj;      // +0x08
};

struct BucketTable {
    int m_pool;                  // +0x00 (at +0x24 of outer)
    BucketNode* m_buckets[0x1f]; // +0x04 (at +0x28 of outer)
    void FreeAll();              // 0x009a06e0
};

struct Outer {
    unsigned char pad00[0x24];
    BucketTable m_table;
    void Bucket_ReleaseAllEntries();
};

void Outer::Bucket_ReleaseAllEntries() {
    if (m_table.m_pool == -1) {
        return;
    }
    unsigned int idx = 0;
    BucketNode* p = m_table.m_buckets[0];
    while (!p && ++idx < 0x1f) {
        p = m_table.m_buckets[idx];
    }
    while (p) {
        RefObj* obj = p->m_obj;
        if (--obj->m_refCount <= 0) {
            obj->Dtor(1);
            AK::MemoryMgr::Free(g_poolId, obj);
        }
        Event_PostMessageWithPayload(0, p->m_key, 0);
        p = p->m_next;
        while (!p && ++idx < 0x1f) {
            p = m_table.m_buckets[idx];
        }
    }
    m_table.FreeAll();
}
