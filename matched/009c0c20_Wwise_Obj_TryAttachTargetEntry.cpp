// STATUS: MATCH
// FUNCTION: 009c0c20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Looks for the sound object of a layer entry by its number and connects it with the layer when it is a child of the same container.
// NAME: Wwise::LayerAssoc_Attach
struct Param { char pad[0x20]; int m_id; };
struct Target {
    virtual void v0() = 0; virtual void v4() = 0; virtual void Release() = 0;
    int pad[3]; int m_id;
    int TryPush(Param* param);
    __forceinline int Match(Param* p) {
        int r = 2; if (p->m_id == 0 || m_id == 0) r = 3; else if (m_id == p->m_id) r = 1; return r;
    }
};
struct HashTable { Target* FindAndRef(int key); };
struct HashMgr { int pad; HashTable m_table; };
extern HashMgr* g_mgr;
struct Obj { int m_key; Target* m_tgt; int Attach(Param* p); };
int Obj::Attach(Param* p) {
    if (m_tgt != 0) return 1;
    int res = 1;
    Target* t = g_mgr->m_table.FindAndRef(m_key);
    if (t) {
        res = t->Match(p);
        if (res == 1) { m_tgt = t; res = m_tgt->TryPush(p); if (res != 1) { m_tgt = 0; } } else if (res == 3) res = 1;
        t->Release();
    }
    return res;
}
