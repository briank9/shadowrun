// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b2a00
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct ChildNode {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual int GetType();
    int pad04[2];
    unsigned int m_id0c;
    void* m_pParent10;
};

struct IdMap {
    int Exists(unsigned int id);
};

struct ParentNode {
    int pad00[3];
    unsigned int m_id0c;
    char pad10[0x90];
    IdMap m_map_a0;

    int Wwise_FUN_009b2a00(ChildNode* pChild);
};

int ParentNode::Wwise_FUN_009b2a00(ChildNode* pChild) {
    int res = 1;
    if (pChild->GetType() == 0 || pChild->GetType() == 10) {
        res = 4;
    } else if (pChild->m_pParent10 != 0) {
        res = 0x15;
    } else {
        unsigned int id = pChild->m_id0c;
        if (m_map_a0.Exists(id)) {
            res = 5;
        } else if (m_id0c == id) {
            res = 0x17;
        }
    }
    return res;
}
