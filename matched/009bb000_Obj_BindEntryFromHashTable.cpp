// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds a sound state by its id and uses it as the values of a sound object for the given state; returns 0x10 when the state does not exist.
// NAME: Wwise::Node_LinkState
// FUNCTION: 0x009bb000

struct OwnerObj;

struct StateNode {
    virtual void V0();
    virtual void V4();
    virtual void Release();

    void Attach(OwnerObj*);
};

struct StateIndex {
    StateNode* GetNodePtrAndAddRef(unsigned long);
};

struct GlobalIndex {
    unsigned char pad[0x9c];
    StateIndex m_states;
};

extern GlobalIndex* g_pIndex;

struct StateEntry {
    StateNode* pNode;
    unsigned long id;
    unsigned char bFlag : 1;
    unsigned char pad[3];
};

struct StateMap {
    StateEntry* Set(unsigned long, StateEntry);
};

struct OwnerObj {
    virtual void V(int);
    virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36();
    virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52();
    virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56();
    virtual void V57();
    virtual void RemoveState(unsigned long);
    virtual void OnStateChanged();

    unsigned char pad[0x30 - 4];
    StateMap m_map30;

    int Obj_BindEntryFromHashTable(unsigned long in_id, unsigned long in_key);
};

int OwnerObj::Obj_BindEntryFromHashTable(unsigned long in_id, unsigned long in_key) {
    if (!in_key) return 0xe;
    StateNode* pNode = g_pIndex->m_states.GetNodePtrAndAddRef(in_id);
    if (!pNode) return 0x10;
    RemoveState(in_key);
    StateEntry entry;
    entry.pNode = pNode;
    entry.id = in_id;
    entry.bFlag = 0;
    if (m_map30.Set(in_key, entry)) {
        pNode->Attach(this);
        OnStateChanged();
        return 1;
    }
    pNode->Release();
    return 2;
}
