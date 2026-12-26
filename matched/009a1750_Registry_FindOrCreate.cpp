// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds a game object by its number, or creates and enters it and tells the monitor.
// NAME: Wwise::RegistryMgr_RegisterObject
// FUNCTION: 0x009a1750

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern long g_DefaultPoolId;

void* operator new(unsigned int size, long poolId);
extern "C" AKRESULT AK_Free(long poolId, void* p);
extern "C" void AK_MonitorPost(int type, unsigned long id, const void* arg);

struct RegObj {
    unsigned char pad[0xd4];
    virtual void VFunc0(int);
    RegObj(unsigned long id);
    AKRESULT Init();
};

struct HashNode {
    HashNode* pNext;
    unsigned long key;
    RegObj* item;
};

struct HashMap {
    unsigned long m_u00;
    HashNode* m_table[31];

    RegObj** Exists(unsigned long key) {
        HashNode* pNode = m_table[key % 31];
        while (pNode && pNode->key != key) {
            pNode = pNode->pNext;
        }
        return pNode ? &pNode->item : 0;
    }

    RegObj** Set(unsigned long key);
};

class Registry {
public:
    unsigned char pad[0x24];
    HashMap m_map;

    RegObj* Registry_FindOrCreate(unsigned long id, const void* arg);
};

RegObj* Registry::Registry_FindOrCreate(unsigned long id, const void* arg) {
    RegObj** ppObj = m_map.Exists(id);
    if (ppObj) {
        return *ppObj;
    }
    RegObj* pObj = new (g_DefaultPoolId) RegObj(id);
    if (pObj) {
        if (pObj->Init() == AK_Success) {
            RegObj** ppSlot = m_map.Set(id);
            if (ppSlot) {
                AK_MonitorPost(1, id, arg);
                *ppSlot = pObj;
                return pObj;
            }
        }
        pObj->VFunc0(1);
        AK_Free(g_DefaultPoolId, pObj);
        pObj = 0;
    }
    return pObj;
}
