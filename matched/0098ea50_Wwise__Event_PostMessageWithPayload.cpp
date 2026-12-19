// STATUS: PARTIAL 10.2%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098ea50
// NAME: Wwise::Event_PostMessageWithPayload

extern "C" {
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}

struct RingBuf {
    void AdvanceAllocPointer(void* ptr, int size); // 0x00992850
};

struct MonitorCtx {
    unsigned char pad00[0x0c];
    void* m_hEvent; // +0x0c
    unsigned char pad10[0x54];
    RingBuf m_ringBuf; // +0x64
};

struct HashTable {
    void InsertBucket31(void* pItem); // 0x00993810
    void EraseKey(unsigned int key);  // 0x00993920
};

struct MsgReserve {
    void* m_ptr;
    unsigned int m_size;
    void PollUntilNonZero(unsigned int size); // 0x0098c110
};

struct PayloadItem {
    unsigned char pad00[8];
    char m_name[1];
};

extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;
extern HashTable g_hashTable;

void Event_PostMessageWithPayload(unsigned char flag, unsigned int key, PayloadItem* pItem) {
    unsigned short len = 0;
    if (pItem != 0) {
        const char* s = pItem->m_name;
        const char* p = s;
        while (*p != 0) {
            ++p;
        }
        len = (unsigned short)((p - s) + 1);
    }

    MsgReserve res;
    res.PollUntilNonZero((unsigned int)len + 0x12);
    if (res.m_ptr != 0) {
        unsigned char* dst = (unsigned char*)res.m_ptr;
        *(unsigned int*)(dst + 0x00) = 0x800;
        *(unsigned int*)(dst + 0x04) = g_timestamp;
        *(unsigned char*)(dst + 0x08) = flag;
        *(unsigned int*)(dst + 0x0c) = key;
        *(unsigned short*)(dst + 0x10) = len;
        if (pItem != 0) {
            unsigned int n = len;
            unsigned int* pDst = (unsigned int*)(dst + 0x12);
            unsigned int* pSrc = (unsigned int*)pItem->m_name;
            for (unsigned int i = n >> 2; i != 0; --i) {
                *pDst++ = *pSrc++;
            }
            unsigned char* bDst = (unsigned char*)pDst;
            unsigned char* bSrc = (unsigned char*)pSrc;
            for (unsigned int i = n & 3; i != 0; --i) {
                *bDst++ = *bSrc++;
            }
        }
        g_pMonitor->m_ringBuf.AdvanceAllocPointer(res.m_ptr, res.m_size);
        SetEvent(g_pMonitor->m_hEvent);
    }

    if (flag == 0) {
        g_hashTable.EraseKey(key);
    } else if (pItem != 0) {
        g_hashTable.InsertBucket31(pItem);
    }
}
