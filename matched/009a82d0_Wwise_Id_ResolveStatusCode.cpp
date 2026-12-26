// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a82d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds the action with the given number to a sound event; returns 14 for the number -1 and 2 when the action is unknown or there is no memory.
// NAME: Wwise::Event_AddAction

struct RefObj {
    virtual void Vf0();
    virtual void Vf4();
    virtual void Release();
};

struct Hash {
    RefObj* GetPtrAndAddRef(int id);
};

struct Mgr {
    char pad[0x1cc];
    Hash m_hash;
};

extern Mgr* g_pMgr;

struct List {
    int AddLast(RefObj* p);
};

struct Owner {
    int pad[4];
    List m_list;

    int Add(int id);
};

int Owner::Add(int id) {
    if (id == -1)
        return 0xe;
    RefObj* p = g_pMgr->m_hash.GetPtrAndAddRef(id);
    if (p) {
        if (!m_list.AddLast(p)) {
            p->Release();
            return 2;
        }
        return 1;
    }
    return 2;
}
