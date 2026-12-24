// STATUS: MATCH
// DOES: [Audio] Returns a yes/no setting of the sound node for a game object: from the game parameter if it is driven by one, else the value set for that object, else the default.
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct RtpcMgr {
    float GetFloat(void* pNode, unsigned long paramId, unsigned long gameObj);
};

extern RtpcMgr* g_pRtpcMgr;

struct StateItem {
    char pad[0x35];
    bool m_flag35;
};

struct MapStruct {
    unsigned long key;
    StateItem* item;
};

struct KeyArray {
    unsigned long m_uReserved;
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    struct It { MapStruct* p; bool operator!=(const It& o) const { return p != o.p; } };
    It Begin() { It i; i.p = m_pItems; return i; }
    It End() { It i; i.p = m_pEnd; return i; }
    It FindEx(unsigned long key) { It i = Begin(); It e = End(); for (; i != e; ++i.p) { if (i.p->key == key) break; } return i; }
    StateItem** Exists(unsigned long key) { It i = FindEx(key); return (i != End()) ? &i.p->item : 0;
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

    bool GetFlag(unsigned long id);
};

// FUNCTION: 009b8160
bool Node::GetFlag(unsigned long id) {
    bool res = m_bFlag5 != 0;
    if (m_48 != 0xffffffff && (m_60 & 0x100)) {
        return g_pRtpcMgr->GetFloat(this, 8, id) != 0.0f ? true : false;
    }
    StateItem** pp = m_map.Exists(id);
    if (pp) {
        return (*pp)->m_flag35;
    }
    if (m_pDefault) {
        return m_pDefault->m_flag35;
    }
    return res;
}
