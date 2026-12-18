// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) int __stdcall SetEvent(void*);
}

struct Block16 {
    unsigned long a, b, c, d;
};

struct MonitorData {
    unsigned long type;
    unsigned long time;
    unsigned long p1;
    unsigned long p2;
    unsigned long p3;
    unsigned long pad14;
    Block16 blk16;
    unsigned long p4;
};

struct MonitorItem {
    MonitorData* pData;
    unsigned long uSize;

    MonitorItem(unsigned long size);
};

struct MonitorMgr {
    char pad0[0xc];
    void* m_hEvent;
    char pad10[0x54];
    struct Ring {
        void Advance(void* p, unsigned long size);
    } m_ring;
};

extern unsigned long g_uTime;
extern MonitorMgr* g_pMonitorMgr;

// FUNCTION: 0098ec10
void __cdecl Msg_PostWithEvent(unsigned long p1, unsigned long p2, unsigned long p3, unsigned long p4, Block16 blk16) {
    if ((p2 & 0x40000000) == 0) {
        MonitorItem item(0xf8);
        if (item.pData) {
            item.pData->type = 0x20;
            item.pData->time = g_uTime;
            item.pData->p1 = p1;
            item.pData->p2 = p2;
            item.pData->p3 = p3;
            item.pData->p4 = p4;
            item.pData->blk16 = blk16;
            MonitorMgr* pMgr = g_pMonitorMgr;
            pMgr->m_ring.Advance(item.pData, item.uSize);
            SetEvent(pMgr->m_hEvent);
        }
    }
}
