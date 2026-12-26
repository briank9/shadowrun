// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the name of a memory pool to the sound monitor.
// NAME: Wwise::Monitor_PostPoolName
// FUNCTION: 0x0098eef0

typedef unsigned short wchar_t;

extern "C" {
    void* __cdecl memcpy(void*, const void*, unsigned int);
    __declspec(dllimport) unsigned int __cdecl wcslen(const wchar_t*);
    __declspec(dllimport) int __stdcall SetEvent(void*);
}
#pragma intrinsic(memcpy)

#pragma pack(push, 1)
struct StringMsg {
    unsigned int uType;
    unsigned int uTime;
    int uParam;
    unsigned short uStrLen;
    wchar_t szStr[1];
};
#pragma pack(pop)

struct MsgQueue {
    void Post(StringMsg* in_pMsg, unsigned int in_uSize);
};

struct MonitorObj {
    unsigned char pad00[0x0c];
    void* m_hEvent;
    unsigned char pad10[0x54];
    MsgQueue m_queue;
};

extern MonitorObj* g_pMonitor;
extern unsigned int g_uTime;

struct PacketBuf {
    StringMsg* pData;
    unsigned int uSize;

    PacketBuf(unsigned int in_uSize);
};

void __cdecl Ipc_PostStringMessage(int in_param, const wchar_t* in_pszString) {
    if (!g_pMonitor) {
        return;
    }
    if (!in_pszString) {
        return;
    }
    unsigned short uLen = (unsigned short)(wcslen(in_pszString) + 1);
    PacketBuf pkt(uLen * 2 + 0xe);
    StringMsg* pData = pkt.pData;
    if (pData) {
        pData->uType = 0x20000;
        pData->uTime = g_uTime;
        pData->uParam = in_param;
        pData->uStrLen = uLen;
        memcpy(pData->szStr, in_pszString, uLen * 2);
        unsigned int sz = pkt.uSize;
        MonitorObj* pMon = g_pMonitor;
        pMon->m_queue.Post(pData, sz);
        SetEvent(pMon->m_hEvent);
    }
}
