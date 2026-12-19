// STATUS: 45.6% 136/158B, branch folding diff on res 1/2/3 check
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c0c20

struct Target {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void Release() = 0;
    int pad[3];
    int m_id;

    int TryPush(void* param);
};

struct HashTable {
    Target* FindAndRef(int key);
};

struct HashMgr {
    int pad;
    HashTable m_table;
};
extern HashMgr* g_mgr;

struct Param {
    char pad[0x20];
    int m_id;
};

struct Obj {
    int m_key;
    Target* m_tgt;
    int Obj_TryAttachTargetEntry(Param* p);
};

int Obj::Obj_TryAttachTargetEntry(Param* p) {
    if (m_tgt != 0)
        return 1;
    int res = 1;
    Target* t = g_mgr->m_table.FindAndRef(m_key);
    if (t != 0) {
        res = 2;
        if (p->m_id == 0 || t->m_id == 0) {
            res = 3;
        } else if (t->m_id == p->m_id) {
            res = 1;
        }
        if (res == 1) {
            m_tgt = t;
            res = t->TryPush(p);
            if (res != 1) {
                m_tgt = 0;
                t->Release();
                return res;
            }
        } else if (res == 3) {
            res = 1;
        }
        t->Release();
    }
    return res;
}
