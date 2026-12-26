// STATUS: MATCH
// DOES: [Audio] Sends the Wwise authoring tool the state of the eight listeners and the listener mask of every registered game object, then signals the monitor event.
// FUNCTION: 009a1160
// NOTE: the registry is a hash list object with its pool id in front (0x24); the packet pointer and its size live in a creator object whose destructor sends the packet (same classes as 009a0ea0).
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef unsigned char AkUInt8;

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);

struct RingBuf {
    void* TryReserve(AkUInt32 uSize);
    void AdvanceAlloc(void* pBuf, AkUInt32 uSize);
};

struct MonitorData {
    AkUInt8 pad0[0x0c];
    void* hEvent;       // +0x0c
    AkUInt8 pad1[0x10];
    AkInt32 bConnected; // +0x20
    AkUInt8 pad2[0x40];
    RingBuf ringBuf;    // +0x64
};

struct ListenerPos {
    AkUInt32 v[6];
};

struct ListenerState {
    ListenerPos pos;
    bool bSpatialized;
    AkUInt8 pad[0x5f];
};

struct ListenerOut {
    ListenerPos pos;
    bool bSpatialized;
    AkUInt8 pad[3];
};

struct GameObjEntry {
    AkUInt32 objId;
    AkUInt32 uListenerMask;
};

struct ListenerPacket {
    AkUInt32 uType;
    AkUInt32 uTime;
    ListenerOut listeners[8];
    AkUInt32 uNumObjects;
    GameObjEntry objects[1];
};

struct GameObj {
    AkUInt8 pad[0x4c];
    AkUInt32 uListenerMask;
};

struct Assoc { AkUInt32 key; GameObj* pObj; };
struct Item {
    Item* pNext;
    Assoc a;
};
extern MonitorData* g_pMonitor;
extern AkUInt32 g_uTimeStamp;
extern ListenerState g_Listeners[8];


struct DataCreator {
    ListenerPacket* m_pData;
    long m_lSize;
    DataCreator(long lSize) : m_lSize(lSize) { m_pData = 0; if (g_pMonitor->bConnected) m_pData = (ListenerPacket*)g_pMonitor->ringBuf.TryReserve(m_lSize); }
    ~DataCreator() { if (m_pData) { MonitorData* pM = g_pMonitor; pM->ringBuf.AdvanceAlloc(m_pData, m_lSize); SetEvent(pM->hEvent); } }
};
struct HashList {
    int m_poolId;
    Item* m_table[31];
    AkUInt32 m_uiSize;
    struct Iterator {
        Item** pTable;
        AkUInt32 uiTable;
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
    AkUInt32 Length() const { return m_uiSize; }
};
struct RegistryObj {
    AkUInt8 pad0[0x24];
    HashList m_list; // +0x24
    void Audio_WriteStateRecord();
};

void RegistryObj::Audio_WriteStateRecord() {
    AkUInt32 uCount = m_list.Length();
    DataCreator c(uCount * sizeof(GameObjEntry) + 0xec);
    if (c.m_pData) {
        c.m_pData->uType = 0x800000;
        c.m_pData->uTime = g_uTimeStamp;
        for (int i = 0; i < 8; ++i) {
            c.m_pData->listeners[i].bSpatialized = g_Listeners[i].bSpatialized;
            c.m_pData->listeners[i].pos = g_Listeners[i].pos;
        }
        c.m_pData->uNumObjects = uCount;
        AkUInt32 i = 0;
        for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++i, ++it) {
            c.m_pData->objects[i].objId = (*it).key;
            c.m_pData->objects[i].uListenerMask = (*it).pObj->uListenerMask;
        }
    }
}
