// STATUS: 6.8% (NOFILE -> 6.8%) Real full translation of Wwise 31-bucket active voice mask builder and packet emitter (3 compiled versions, cl 13.10).
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern int g_pool_1106e04;
extern int g_id_195aeec;
namespace AK { namespace MemoryMgr {
    void* Malloc(int poolId, unsigned long size);
    int Free(int poolId, void* p);
}}
extern "C" __declspec(dllimport) void __stdcall SetEvent(void* h);

struct VoiceData {
    char pad0[0x90];
    float a[8];   // +0x90..+0xac
    float b[8];   // +0xb0..+0xcc
};
struct VoiceNode {
    VoiceNode* next;
    int key;
    VoiceData* data;
};
struct Packet {
    int type;
    int id;
    int count;
    struct Item {
        float a[8];
        float b[8];
        int extra;
    } items[1];
};
struct Queue {
    void* Push(unsigned long size);
    void Commit(void* p, unsigned long size);
};
struct Mgr {
    char pad0[0x0c];
    void* hEvent;
    char pad10[0x20 - 0x10];
    int enabled;
    char pad24[0x64 - 0x24];
    Queue queue;
};
extern Mgr* g_mgr_195aee0;

struct VoiceTable {
    char pad0[0x28];
    VoiceNode* buckets[31]; // +0x28..+0xa4
    unsigned int total;     // +0xa4

    struct Iterator {
        VoiceNode** ppTable;
        unsigned int uiBucket;
        VoiceNode* pItem;
        __forceinline Iterator(VoiceNode** t) : ppTable(t), uiBucket(0), pItem(t[0]) {
            while (!pItem && ++uiBucket < 31) pItem = ppTable[uiBucket];
        }
        __forceinline void operator++() {
            pItem = pItem->next;
            while (!pItem && ++uiBucket < 31) pItem = ppTable[uiBucket];
        }
    };

    void BuildActiveMask();
};

// FUNCTION: 0x009a0ea0
void VoiceTable::BuildActiveMask() {
    unsigned int n = total;
    unsigned char* mask = (unsigned char*)AK::MemoryMgr::Malloc(g_pool_1106e04, n);
    if (!mask) return;
    for (unsigned int i = 0; i < n; ++i) mask[i] = 0;

    unsigned int activeCount = 0;
    unsigned char* pMask = mask;
    for (Iterator it(buckets); it.pItem != 0; ++it) {
        VoiceData* d = it.pItem->data;
        bool active = false;
        for (int k = 0; k < 8; ++k) {
            if (d->a[k] != 0.0f || d->b[k] != 0.0f) {
                active = true;
                break;
            }
        }
        if (active) {
            ++activeCount;
            *pMask = 1;
        }
        ++pMask;
    }

    Mgr* m = g_mgr_195aee0;
    unsigned long pktSize = activeCount * 0x44 + 0x0c;
    if (m->enabled) {
        Packet* pkt = (Packet*)m->queue.Push(pktSize);
        if (pkt) {
            pkt->type = 0x1000000;
            pkt->id = g_id_195aeec;
            pkt->count = activeCount;
            Packet::Item* dst = pkt->items;
            pMask = mask;
            for (Iterator it(buckets); it.pItem != 0; ++it) {
                if (*pMask++) {
                    VoiceData* d = it.pItem->data;
                    *(int*)&dst->a[0] = *(int*)&d->a[0]; dst->b[0] = d->b[0];
                    *(int*)&dst->a[1] = *(int*)&d->a[1]; dst->b[1] = d->b[1];
                    *(int*)&dst->a[2] = *(int*)&d->a[2]; dst->b[2] = d->b[2];
                    *(int*)&dst->a[3] = *(int*)&d->a[3]; dst->b[3] = d->b[3];
                    *(int*)&dst->a[4] = *(int*)&d->a[4]; dst->b[4] = d->b[4];
                    *(int*)&dst->a[5] = *(int*)&d->a[5]; dst->b[5] = d->b[5];
                    *(int*)&dst->a[6] = *(int*)&d->a[6]; dst->b[6] = d->b[6];
                    *(int*)&dst->a[7] = *(int*)&d->a[7]; dst->b[7] = d->b[7];
                    ++dst;
                }
            }
            AK::MemoryMgr::Free(g_pool_1106e04, mask);
            g_mgr_195aee0->queue.Commit(pkt, pktSize);
            SetEvent(g_mgr_195aee0->hEvent);
            return;
        }
    }
}
