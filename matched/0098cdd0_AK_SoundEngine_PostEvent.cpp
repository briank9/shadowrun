// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders an event for a sound object (order type 1): finds the event by its number, gives it a new playing id and keeps the callback and its data.
// FUNCTION: 0098cdd0

struct CustomParam {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

struct EventMsg {
    unsigned short m_u00;
    unsigned short m_uType; // +0x02 = 1
    void* m_pEvent;         // +0x04
    unsigned int m_uObj;    // +0x08
    CustomParam m_custom;   // +0x0c..+0x1b
    unsigned int m_uPlayID; // +0x1c
    int pad[7];
};

struct EventTable {
    void* GetEvent(unsigned int id);
};

struct IndexMgr {
    char pad[0x134];
    EventTable m_table;
};

struct QueueMgr {
    int Enqueue(EventMsg* pMsg, unsigned int size);
};

struct CallbackMgr {
    int Register(void** pEvent, void* pCallback, void* pCookie, unsigned int flags);
};

extern IndexMgr* g_pIndexMgr;
extern QueueMgr* g_pQueueMgr;
extern unsigned int g_uNextPlayID;
extern CallbackMgr* g_pCallbackMgr;

extern void __cdecl LogError(int code);

unsigned int __cdecl PostEvent(
    unsigned int in_eventID,
    unsigned int in_gameObjectID,
    unsigned int in_uFlags,
    void* in_pfnCallback,
    void* in_pCookie,
    CustomParam* in_pCustomParam) {
    EventMsg msg;
    msg.m_uType = 1;
    if (in_pCustomParam) {
        msg.m_custom = *in_pCustomParam;
    } else {
        msg.m_custom.m_00 = 0;
        msg.m_custom.m_04 = 0;
        msg.m_custom.m_08 = 0;
    }
    msg.m_pEvent = g_pIndexMgr->m_table.GetEvent(in_eventID);
    if (msg.m_pEvent) {
        msg.m_uObj = in_gameObjectID;
        msg.m_uPlayID = ++g_uNextPlayID;
        if (g_pQueueMgr->Enqueue(&msg, 0x24) != 1) {
            return 0;
        }
        if (g_pCallbackMgr) {
            if (g_pCallbackMgr->Register(&msg.m_pEvent, in_pfnCallback, in_pCookie, in_uFlags) != 1) {
                return 0;
            }
        }
        return msg.m_uPlayID;
    }
    LogError(0x44c);
    return 0;
}
