// STATUS: MATCH (embedded HashTable at +4 + Tn(p->m_val) regalloc)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets a repeated or continuous sound end after its present part and drops the waiting orders that would continue it.
// NAME: Wwise::ActionBreak_Execute
// FUNCTION: 0x009c24e0

struct Msg {
    int code;
    int p1;
    int p2;
    int p3;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    int key;
};

struct Target {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void Release() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual int Query(Msg* m) = 0;
};

struct HashTable {
    Target* FindAndRef(int key);
};

struct HashMgr {
    int pad;
    HashTable m_table;
};
extern HashMgr* g_mgr;

struct ListMgr {
    int RemoveMatching(int k, int v);
};
extern ListMgr* g_list;

extern void Cmd_QueueAndSignal(int code);

template<class T> inline T Tn(T x) { return x ? x : x; }

struct Param {
    char pad[0x34];
    int m_val;
};

struct Obj {
    char pad[0x10];
    int m_key;
    int Net_QueryAndRemoveMatching(Param* p);
};

int Obj::Net_QueryAndRemoveMatching(Param* p) {
    Target* t = g_mgr->m_table.FindAndRef(m_key);
    if (!t) {
        Cmd_QueueAndSignal(0x3ec);
        return 0xf;
    }
    Msg m;
    m.code = 3;
    m.p1 = p->m_val;
    m.b0 = 0;
    m.b1 = 0;
    m.b2 = 0;
    m.key = m_key;
    int res = t->Query(&m);
    if (res == 1) {
        res = g_list->RemoveMatching(m_key, Tn(p->m_val));
    }
    t->Release();
    return res;
}
