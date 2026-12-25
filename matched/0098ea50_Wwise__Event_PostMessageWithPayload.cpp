// STATUS: MATCH (cl 13.10; template: intrinsic strlen/memcpy, MsgReserve ctor in its own block, locals tail, then bool flag -> Insert/Erase)
// DOES: [Audio] Wwise: tells the monitor the name of an object that is added or removed, and keeps the name in a table.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" {
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
    unsigned int __cdecl strlen(const char*);
    void* __cdecl memcpy(void*, const void*, unsigned int);
}
#pragma intrinsic(strlen, memcpy)
struct Msg {
    unsigned int type, ts;
    unsigned char flag;
    unsigned int key;
    unsigned short len;
    char name[1];
};
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
struct PayloadItem { unsigned char pad00[8]; char m_name[1]; };
struct HashTable {
    void InsertBucket31(PayloadItem* pItem);
    void EraseKey(unsigned int key);
};
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;
extern HashTable g_hashTable;

// FUNCTION: 0098ea50
void Event_PostMessageWithPayload(bool flag, unsigned int key, PayloadItem* pItem)
{
    unsigned short len = 0;
    if (pItem) len = (unsigned short)(strlen(pItem->m_name) + 1);
    {
        MsgReserve res(len + 0x12);
        Msg* m = res.m_ptr;
        if (m) {
            m->type = 0x800;
            m->ts = g_timestamp;
            m->flag = flag;
            m->key = key;
            m->len = len;
            if (pItem) memcpy(m->name, pItem->m_name, len);
            unsigned int sz = res.m_size;
            MonitorCtx* pMon = g_pMonitor;
            pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
            SetEvent(pMon->m_hEvent);
        }
    }
    if (flag) {
        if (pItem) g_hashTable.InsertBucket31(pItem);
    } else {
        g_hashTable.EraseKey(key);
    }
}
