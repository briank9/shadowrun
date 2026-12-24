// STATUS: 43.9% (all code in place; open: register choice, pMap should stay in ebx and &m_list should be recomputed for the second loop)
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
        __forceinline Iterator& operator++() {
            pItem = pItem->pNext;
            while ((pItem == 0) && (++uiTable < 31))
                pItem = pTable[uiTable];
            return *this;
        }
        __forceinline Item* operator*() { return pItem; }
        __forceinline bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };
    Item* m_table[31];
    unsigned int m_uiSize;
    __forceinline Iterator Begin() {
        Iterator r;
        r.pTable = &m_table[0];
        r.uiTable = 0;
        r.pItem = m_table[0];
        while ((r.pItem == 0) && (++r.uiTable < 31))
            r.pItem = m_table[r.uiTable];
        return r;
    }
    __forceinline Iterator End() {
        Iterator r;
        r.pItem = 0;
        return r;
    }
};

struct VoiceMonitor {
    char pad0[0x28];
    HashList m_list; // 0x28
    __forceinline HashList::Iterator BeginVoices() {
        HashList::Iterator r;
        r.pTable = &m_list.m_table[0];
        r.uiTable = 0;
        r.pItem = m_list.m_table[0];
        while ((r.pItem == 0) && (++r.uiTable < 31))
            r.pItem = r.pTable[r.uiTable];
        return r;
    }
    __forceinline HashList::Iterator EndVoices() {
        HashList::Iterator r;
        r.pItem = 0;
        return r;
    }
    void SendVolumes();
};

void VoiceMonitor::SendVolumes() {
    
    unsigned int uCount = 0; unsigned int uNum = m_list.m_uiSize;
    unsigned char* p = (unsigned char*)AK::MemoryMgr::Malloc(g_pool_1106e04, uNum);
    unsigned char* pMap = p;
    if (!p)
        return;
    memset(p, 0, uNum);

    HashList::Iterator it;
for (it = BeginVoices(); it != m_list.End(); ++it) {
        VolumeData* pData = (*it)->pData;
        for (int i = 0; i < 8; ++i) {
            if (pData->a[i] != 0.0f || pData->b[i] != 0.0f) {
                ++uCount;
                *p = 1;
                break;
            }
        }
        ++p;
    }
    unsigned int uSize = uCount * sizeof(Record) + 12; if (g_mgr_195aee0->enabled) {
        Packet* pPacket = (Packet*)g_mgr_195aee0->queue.Reserve(uSize);
        if (pPacket) {
            pPacket->type = 0x1000000;
            pPacket->time = g_id_195aeec;
            pPacket->count = uCount;
unsigned int k2 = 0; unsigned int j = 0; for (it = BeginVoices(); it != m_list.End(); ++it) {
                if (pMap[k2++]) {
                    pPacket->records[j].key = (*it)->key;
                    for (int i = 0; i < 8; ++i) { VolumeData* d = (*it)->pData; float x = d->b[i]; pPacket->records[j].a[i] = d->a[i]; pPacket->records[j].b[i] = x; }
                    ++j;
                }
            }
            AK::MemoryMgr::Free(g_pool_1106e04, pMap);
            Monitor* pM = g_mgr_195aee0; pM->queue.Commit(pPacket, uSize); SetEvent(pM->hEvent);
        }
    }
}
