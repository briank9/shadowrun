// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lowers this bus because another one is playing: finds or adds the entry for that bus and starts the fade.
// NAME: Wwise::Bus_DuckBy
namespace Wwise {

void Notify(int id, int a, int b);

struct EntryVal {
    void Attach(void* pOwner);
};

struct EntryNode {
    EntryNode* m_pNext;
    int m_id;
    EntryVal m_val;
};

struct EntryMap {
    EntryNode* m_pFirst;

    EntryVal* Find(int id) {
        EntryNode* p = m_pFirst;
        while (p) {
            if (p->m_id == id)
                return &p->m_val;
            p = p->m_pNext;
        }
        return 0;
    }

    EntryVal* Set(int id);
};

struct AudioNode {
    char pad0[0xc];
    int m_id;
    char pad10[0x88];
    EntryMap m_map;

    void DoNotify(EntryVal* pVal, int a, int b, int c, int d);
    int Audio_FindOrCreateNodeAndNotify(int id, int a, int b, int c);
};

// FUNCTION: 009b5b60
int AudioNode::Audio_FindOrCreateNodeAndNotify(int id, int a, int b, int c) {
    int res = 1;
    EntryVal* pVal = m_map.Find(id);
    if (!pVal) {
        pVal = m_map.Set(id);
        if (pVal)
            pVal->Attach(this);
        else
            res = 2;
    }
    Notify(m_id, 1, 0);
    if (res == 1)
        DoNotify(pVal, a, 2, c, b);
    return res;
}

} // namespace Wwise
