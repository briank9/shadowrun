// COMPILER: 1310
// FLAGS: /O2 /Gy

struct RtpcMgr {
    float GetFloat(void* pNode, unsigned long paramId, unsigned long gameObj);
};

extern RtpcMgr* g_pRtpcMgr;

struct StateItem {
    char pad[0x35];
    unsigned char m_flag35;
};

struct MapStruct {
    unsigned long key;
    StateItem* item;
};

struct KeyArray {
    unsigned long m_uReserved;
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    StateItem** Exists(unsigned long key) {
        MapStruct* p = m_pItems;
        MapStruct* pEnd = m_pEnd;
        while (p != pEnd) {
            if (p->key == key)
                break;
            ++p;
        }
        if (p != pEnd)
            return &p->item;
        return 0;
    }
};

struct Node {
    char pad0[0x44];
    StateItem* m_pDefault;
    unsigned long m_48;
    char pad1[0x10];
    unsigned char m_b0 : 5;
    unsigned char m_bFlag5 : 1;
    unsigned char pad5d[3];
    unsigned long m_60;
    char pad2[0x0c];
    KeyArray m_map;

    char GetFlag(unsigned long id);
};

// FUNCTION: 009b8160
char Node::GetFlag(unsigned long id) {
    char res = m_bFlag5 != 0;
    if (m_48 != 0xffffffff && (m_60 & 0x100)) {
        return g_pRtpcMgr->GetFloat(this, 8, id) != 1.0f;
    }
    StateItem** pp = m_map.Exists(id);
    if (pp) {
        return (*pp)->m_flag35 != 0;
    }
    if (m_pDefault) {
        return m_pDefault->m_flag35 != 0;
    }
    return res;
}
