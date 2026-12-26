// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a8330
// STATUS: MATCH
// DOES: [Audio] Takes the action with the given number out of a sound event.
// NAME: Wwise::Event_RemoveAction
struct Item {
    virtual void v0();
    virtual void v4();
    virtual void Release();
};
struct SubMgr {
    Item* GetItem(int id);
};
struct Mgr {
    char pad[0x1cc];
    SubMgr m_sub;
};
extern Mgr* g_mgr;
struct List {
    int Add(Item* p);
};
struct Obj {
    char pad[0x10];
    List m_list;
    void AddById(int id);
};
void Obj::AddById(int id) {
    Item* p = g_mgr->m_sub.GetItem(id);
    if (p) {
        if (m_list.Add(p) == 1) {
            p->Release();
        }
        p->Release();
    }
}
