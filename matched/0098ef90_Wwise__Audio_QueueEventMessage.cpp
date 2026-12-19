// STATUS: PARTIAL 13.8%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098ef90
// NAME: Wwise::Audio_QueueEventMessage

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

struct MsgReserve {
    void* m_ptr;
    unsigned int m_size;
    void PollUntilNonZero(unsigned int size); // 0x0098c110
};

struct NineWords {
    unsigned int w[9];
};

extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;

void Audio_QueueEventMessage(
    unsigned int p1, unsigned int p2,
    unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6,
    unsigned int p7, NineWords p8, const char* pStr)
{
    unsigned short len = 0;
    if (pStr != 0) {
        const char* p = pStr;
        while (*p != 0) {
            ++p;
        }
        len = (unsigned short)((p - pStr) + 1);
    }

    MsgReserve res;
    res.PollUntilNonZero((unsigned int)len + 0x4e);
    if (res.m_ptr != 0) {
        unsigned char* dst = (unsigned char*)res.m_ptr;
        *(unsigned int*)(dst + 0x00) = 0x2000000;
        *(unsigned int*)(dst + 0x04) = g_timestamp;
        *(unsigned int*)(dst + 0x08) = p1;
        *(unsigned int*)(dst + 0x0c) = p2;
        *(unsigned int*)(dst + 0x10) = p7;
        *(unsigned int*)(dst + 0x38) = p3;
        *(unsigned int*)(dst + 0x3c) = p4;
        *(unsigned int*)(dst + 0x40) = p5;
        *(unsigned int*)(dst + 0x44) = p6;
        *(NineWords*)(dst + 0x14) = p8;
        *(unsigned int*)(dst + 0x48) = 0;
        *(unsigned short*)(dst + 0x4c) = len;
        if (len != 0) {
            char* d = (char*)(dst + 0x4e);
            const char* s = pStr;
            char c;
            do {
                c = *s++;
                *d++ = c;
            } while (c != 0);
        }
        g_pMonitor->m_ringBuf.AdvanceAllocPointer(res.m_ptr, res.m_size);
        SetEvent(g_pMonitor->m_hEvent);
    }
}
