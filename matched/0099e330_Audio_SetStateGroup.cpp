// FUNCTION: 0099e330
// FLAGS: /O2 /Gy
// COMPILER: 1310

namespace AK {
namespace SoundEngine {
    int __cdecl SetState(unsigned long in_stateGroup, unsigned long in_state);
}
}

struct Node {
    virtual void V0();
    virtual void V4();
    virtual void Release();

    void Obj_SetIdAndFlagIsZero(int flag);
};

struct HashTable {
    Node* FindAndRef(unsigned long id);
};

struct GlobalMgr {
    unsigned char pad0[0x9c];
    HashTable m_table;
};
extern GlobalMgr* g_pGlobalMgr;

struct EntryData {
    Node* m_pNode;
    unsigned long m_uId;
    unsigned char m_flags;
};

struct SubEntry {
    unsigned long m_key;
    EntryData m_data;
};

struct SubMap {
    unsigned long m_0;
    SubEntry* m_pFirst;
    SubEntry* m_pLast;

    EntryData* Exists(unsigned long key) {
        SubEntry* p = m_pFirst;
        while (p != m_pLast) {
            if (p->m_key == key)
                return &p->m_data;
            ++p;
        }
        return 0;
    }

    EntryData* Pool_FindOrAllocSlot(unsigned long key);
};

struct GroupObj {
    unsigned char pad0[0x10];
    SubMap m_map;
};

struct GroupEntry {
    unsigned long m_key;
    GroupObj* m_pObj;
};

struct StateMgr {
    unsigned long m_0;
    unsigned long m_4;
    GroupEntry* m_pFirst;
    GroupEntry* m_pLast;

    GroupObj** Exists(unsigned long key) {
        GroupEntry* p = m_pFirst;
        while (p != m_pLast) {
            if (p->m_key == key)
                return &p->m_pObj;
            ++p;
        }
        return 0;
    }

    void Table_RemoveNestedEntry(unsigned long groupId, unsigned long stateId);
    unsigned long Table_LookupWithDefault(unsigned long groupId);
    int Audio_SetStateGroup(unsigned long groupId, unsigned long stateId, unsigned long objId);
};

int StateMgr::Audio_SetStateGroup(unsigned long groupId, unsigned long stateId, unsigned long objId) {
    if (!stateId)
        return 0xe;

    Node* pNode = g_pGlobalMgr->m_table.FindAndRef(objId);
    if (!pNode)
        return 0x10;

    GroupObj** ppGroup = Exists(groupId);
    if ((*ppGroup)->m_map.Exists(stateId)) {
        Table_RemoveNestedEntry(groupId, stateId);
    }

    EntryData* pNew = (*ppGroup)->m_map.Pool_FindOrAllocSlot(stateId);
    if (!pNew) {
        pNode->Release();
        return 2;
    }

    pNew->m_uId = objId;
    pNew->m_flags &= ~1;
    pNew->m_pNode = pNode;
    pNode->Obj_SetIdAndFlagIsZero(0);

    if (Table_LookupWithDefault(groupId) == stateId) {
        AK::SoundEngine::SetState(groupId, stateId);
    }
    return 1;
}
