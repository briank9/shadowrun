// STATUS: 46.4% rewritten with the stock hash list iterator; left: the original keeps this in ebp and the map pointer in ebx, and has one more dead iterator slot (frame 0x20, ours 0x1c)
// DOES: [Audio] Sends the monitoring data of all voices with a non-zero volume to the profiler: counts and marks them in a temporary byte map, then writes one record (id, 8 + 8 volumes) per marked voice.
// FUNCTION: 009a0ea0
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
struct Item {
    Item* pNext;
    int key;
    VolumeData* pData;
};
struct Record {
    int key;
    float a[8];
    float b[8];
    __forceinline void Set(int i, float l, float r) { a[i] = l; b[i] = r; }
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

struct HashList {
    struct Iterator {
        Item** pTable;
        unsigned int uiTable;
        Item* pItem;
        Iterator& operator++() {
            pItem = pItem->pNext;
            while ((pItem == 0) && (++uiTable < 31)) pItem = pTable[uiTable];
            return *this;
        }
        Item* operator*() const { return pItem; }
        bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };
    Item* m_table[31];
    unsigned int m_uiSize;
    Iterator Begin() {
        Iterator r;
        r.pTable = &m_table[0];
        r.uiTable = 0;
        r.pItem = m_table[0];
        while ((r.pItem == 0) && (++r.uiTable < 31)) r.pItem = m_table[r.uiTable];
        return r;
    }
    Iterator End() { Iterator r; r.pItem = 0; return r; }
    unsigned int Length() const { return m_uiSize; }
};
struct VoiceMonitor {
    char pad0[0x28];
    HashList m_list; // 0x28
    void SendVolumes();
};

void VoiceMonitor::SendVolumes() {
    unsigned int uCount = 0;
    unsigned int uNum = m_list.m_uiSize;
    unsigned char* pMap = (unsigned char*)AK::MemoryMgr::Malloc(g_pool_1106e04, uNum);
    if (!pMap) return;
    memset(pMap, 0, uNum);
    unsigned char* p = pMap;
    for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++it, ++p) {
        VolumeData* pData = (*it)->pData;
        for (int i = 0; i < 8; ++i) {
            if (pData->a[i] != 0.0f || pData->b[i] != 0.0f) {
                ++uCount;
                *p = 1;
                break;
            }
        }
    }
    unsigned int uSize = uCount * sizeof(Record) + 12;
    if (g_mgr_195aee0->enabled) {
        Packet* pPacket = (Packet*)g_mgr_195aee0->queue.Reserve(uSize);
        if (pPacket) {
            pPacket->type = 0x1000000;
            pPacket->time = g_id_195aeec;
            pPacket->count = uCount;
            unsigned char* q = pMap;
            unsigned int j = 0;
            for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++it) {
                if (*q++) {
                    pPacket->records[j].key = (*it)->key;
                    for (int i = 0; i < 8; ++i) { float x = (*it)->pData->b[i]; pPacket->records[j].a[i] = (*it)->pData->a[i]; pPacket->records[j].b[i] = x; }
                    ++j;
                }
            }
            AK::MemoryMgr::Free(g_pool_1106e04, pMap);
            Monitor* pM = g_mgr_195aee0;
            pM->queue.Commit(pPacket, uSize);
            SetEvent(pM->hEvent);
        }
    }
}
