// STATUS: MATCH
// FUNCTION: 009a0ea0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the monitoring data of all voices with a non-zero volume to the profiler: counts and marks them in a temporary byte map, then writes one record (id, 8 + 8 volumes) per marked voice.
// NOTE: the voice list is a hash list object with its pool id in front (0x24); the packet pointer and its size live in a creator object whose destructor sends the packet.
#include <string.h>

extern int g_pool_1106e04;
extern int g_id_195aeec;
namespace AK { namespace MemoryMgr {
    void* __cdecl Malloc(int poolId, unsigned long size);
    int __cdecl Free(int poolId, void* p);
}}
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);

struct VolumeData {
    char pad0[0x90];
    float a[8]; // 0x90
    float b[8]; // 0xb0
};
struct Assoc { int key; VolumeData* pData; };
struct Item {
    Item* pNext;
    Assoc a;
};
struct Record {
    int key;
    float a[8];
    float b[8];
};
struct Packet {
    int type;
    int time;
    int count;
    Record records[1];
};
struct Queue {
    void* Reserve(int size);
    void Commit(void* p, unsigned int size);
};
struct Monitor {
    char pad0[0x0c];
    void* hEvent;    // 0x0c
    char pad10[0x10];
    int enabled;     // 0x20
    char pad24[0x40];
    Queue queue;     // 0x64
};
extern Monitor* g_mgr_195aee0;

struct DataCreator {
    Packet* m_pData;
    long m_lSize;
    DataCreator(long lSize) : m_lSize(lSize) { m_pData = 0; if (g_mgr_195aee0->enabled) m_pData = (Packet*)g_mgr_195aee0->queue.Reserve(m_lSize); }
    ~DataCreator() { if (m_pData) { Monitor* pM = g_mgr_195aee0; pM->queue.Commit(m_pData, m_lSize); SetEvent(pM->hEvent); } }
};
struct HashList {
    int m_poolId;
    Item* m_table[31];
    unsigned int m_uiSize;
    struct Iterator {
        Item** pTable;
        unsigned int uiTable;
        Item* pItem;

        Iterator& operator++() {
            pItem = pItem->pNext;
            while ((pItem == 0) && (++uiTable < 31)) pItem = pTable[uiTable];
            return *this;
        }
        Assoc& operator*() { return pItem->a; }
        bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };
    Iterator Begin() {
        Iterator r;
        r.pTable = m_table; r.uiTable = 0; r.pItem = m_table[0];
        while ((r.pItem == 0) && (++r.uiTable < 31)) r.pItem = m_table[r.uiTable];
        return r;
    }
    Iterator End() { Iterator r; r.pItem = 0; return r; }
    unsigned int Length() const { return m_uiSize; }
};
struct VoiceMonitor {
    char pad0[0x24];
    HashList m_list;
    void SendVolumes();
};
void VoiceMonitor::SendVolumes() {
    unsigned int uCount = 0;
    unsigned int uNum = m_list.Length();

    unsigned char* pMap = (unsigned char*)AK::MemoryMgr::Malloc(g_pool_1106e04, uNum);
    if (!pMap) return;
    memset(pMap, 0, uNum);

    unsigned int n = 0;
    for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++n, ++it) {

        for (int i = 0; i < 8; ++i) {
            if ((*it).pData->a[i] != 0.0f || (*it).pData->b[i] != 0.0f) {
                ++uCount;
                pMap[n] = 1;
                break;
            }
        }

    }
    {
        DataCreator c(uCount * sizeof(Record) + 12);
        if (c.m_pData) {
            c.m_pData->type = 0x1000000;
            c.m_pData->time = g_id_195aeec;
            c.m_pData->count = uCount;
            int j = 0;
            unsigned int k = 0;
            for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++it) {
                if (pMap[k++]) {
                    c.m_pData->records[j].key = (*it).key;
                    for (int i = 0; i < 8; ++i) { float x = (*it).pData->b[i]; c.m_pData->records[j].a[i] = (*it).pData->a[i]; c.m_pData->records[j].b[i] = x; }
                    ++j;
                }
            }
            AK::MemoryMgr::Free(g_pool_1106e04, pMap);
        }
    }
}
