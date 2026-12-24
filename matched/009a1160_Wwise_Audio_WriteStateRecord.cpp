// STATUS: MATCH
// DOES: [Audio] Sends the Wwise authoring tool the state of the eight listeners and the listener mask of every registered game object, then signals the monitor event.
// FUNCTION: 009a1160
// NOTE: the packet size is the second field of an 8 byte local struct; its first field is never used here, it only shows in the frame layout.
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

struct HashNode {
    HashNode* pNext;
    AkUInt32 key;
    GameObj* pObj;
};

struct HashTable {
    HashNode* m_table[31];

    struct Iterator {
        HashTable* pTable; AkUInt32 uBucket; HashNode* pNode;
        
        Iterator& operator++() {
            pNode = pNode->pNext;
            while (!pNode && ++uBucket < 31) {
                pNode = pTable->m_table[uBucket];
            }
            return *this;
        }
        bool operator!=(const Iterator& other) const { return pNode != other.pNode; }
    };

    void BeginOut(Iterator& it) { it.pTable = this; it.uBucket = 0; it.pNode = m_table[0]; while (!it.pNode && ++it.uBucket < 31) it.pNode = m_table[it.uBucket]; }
    Iterator Begin() {
        Iterator it;
        it.pTable = this;
        it.uBucket = 0;
        it.pNode = m_table[0];
        while (!it.pNode && ++it.uBucket < 31) {
            it.pNode = m_table[it.uBucket];
        }
        return it;
    }

    Iterator End() {
        Iterator it;
        it.pNode = 0;
        return it;
    }
};

struct RegistryObj {
    AkUInt8 pad0[0x28];
    HashTable m_table; // +0x28..+0xa4
    AkUInt32 m_uCount; // +0xa4

    void Audio_WriteStateRecord();
    HashTable::Iterator BeginObj() { HashTable::Iterator b; b.pTable = &m_table; b.uBucket = 0; b.pNode = m_table.m_table[0]; while (!b.pNode && ++b.uBucket < 31) b.pNode = m_table.m_table[b.uBucket]; return b; }
    HashTable::Iterator EndObj() { HashTable::Iterator e; e.pNode = 0; return e; }
};

extern MonitorData* g_pMonitor;
extern AkUInt32 g_uTimeStamp;
extern ListenerState g_Listeners[8];

void RegistryObj::Audio_WriteStateRecord() {
    AkUInt32 uCount = m_uCount;
    struct { AkUInt32 uUnused, uSize; } s; s.uSize = uCount * 8 + 0xec;

    if (!g_pMonitor->bConnected) {
        return;
    }
    ListenerPacket* pPkt = (ListenerPacket*)g_pMonitor->ringBuf.TryReserve(s.uSize);
    if (!pPkt) {
        return;
    }

    pPkt->uType = 0x800000;
    pPkt->uTime = g_uTimeStamp;

    for (int i = 0; i < 8; ++i) {
        pPkt->listeners[i].bSpatialized = g_Listeners[i].bSpatialized;
        pPkt->listeners[i].pos = g_Listeners[i].pos;
    }

    pPkt->uNumObjects = uCount;

    AkUInt32 i = 0;
    HashTable::Iterator b; b.pTable = &m_table; b.uBucket = 0; b.pNode = m_table.m_table[0]; while (!b.pNode && ++b.uBucket < 31) b.pNode = m_table.m_table[b.uBucket]; HashTable::Iterator it = b;
    while (it != m_table.End()) {
        pPkt->objects[i].objId = it.pNode->key;
        pPkt->objects[i].uListenerMask = it.pNode->pObj->uListenerMask;
        ++i;
        ++it;
    }

    MonitorData* pMon = g_pMonitor;
    pMon->ringBuf.AdvanceAlloc(pPkt, s.uSize);
    SetEvent(pMon->hEvent);
}
