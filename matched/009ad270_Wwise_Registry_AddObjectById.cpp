// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Looks up an audio object by its id, adds it to this container and records it in the id table.
// FUNCTION: 009ad270

struct Reg;

struct Node {
    virtual void V0();
    virtual void V4();
    virtual void Release();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28(Reg*);
};

struct HashIdx {
    Node* FindAndRef(unsigned long id);
};

struct IndexMgr {
    unsigned long pad0;
    HashIdx m_hash;
};

extern IndexMgr* g_pIndex;

struct Pair {
    unsigned long key;
    Node* val;
};

struct KeyArray {
    Node** Exists(unsigned long key);
    Pair* AddLast();

    __forceinline Node** Set(unsigned long key, Node* const & val) { 
        Node** p = Exists(key);
        if (p) {
            *p = val;
        } else {
            Pair* q = AddLast();
            if (q) {
                q->key = key;
                q->val = val;
                p = &q->val;
            }
        }
        return p;
    }
};

struct Reg {
    virtual void V0();
    virtual void V4();
    virtual void V8(); virtual void Vc(); virtual void V10(); virtual void V14();
    virtual void V18(); virtual void V1c(); virtual void V20(); virtual void V24();
    virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34();
    virtual void V38(); virtual void V3c(); virtual void V40(); virtual void V44();
    virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54();
    virtual void V58(); virtual void V5c(); virtual void V60(); virtual void V64();
    virtual void V68(); virtual void V6c(); virtual void V70(); virtual void V74();
    virtual void V78(); virtual void V7c(); virtual void V80(); virtual void V84();
    virtual void V88(); virtual void V8c(); virtual void V90(); virtual void V94();
    virtual void V98(); virtual void V9c(); virtual void Va0(); virtual void Va4();
    virtual void Va8(); virtual void Vac(); virtual void Vb0(); virtual void Vb4();
    virtual void Vb8(); virtual void Vbc(); virtual void Vc0(); virtual void Vc4();
    virtual void Vc8(); virtual void Vcc(); virtual void Vd0(); virtual void Vd4();
    virtual void Vd8(); virtual void Vdc(); virtual void Ve0(); virtual void Ve4();
    virtual void Ve8(); virtual void Vec(); virtual void Vf0(); virtual void Vf4();
    virtual void Vf8(); virtual void Vfc(); virtual void V100(); virtual void V104();
    virtual void V108(); virtual void V10c(); virtual void V110(); virtual void V114();
    virtual void V118(); virtual void V11c(); virtual void V120(); virtual void V124();
    virtual void V128(); virtual void V12c(); virtual void V130(); virtual void V134();
    virtual void V138(); virtual void V13c(); virtual void V140();
    virtual int V144(Node*);

    unsigned char pad4[0x9c];
    KeyArray m_map;

    int Registry_AddObjectById(unsigned long id);
};

int Reg::Registry_AddObjectById(unsigned long id) {
    if (id == 0) {
        return 0xe;
    }
    Node* pNode = g_pIndex->m_hash.FindAndRef(id);
    if (!pNode) {
        return 0xf;
    }
    int res = V144(pNode);
    if (res == 1) {
        pNode->V28(this);
        V4();
        if (!m_map.Set(id, pNode)) {
            res = 2;
        }
    }
    pNode->Release();
    return res;
}
