// STATUS: MATCH
// FUNCTION: 009bae70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the sound state that counts now for a sound object: its own settings for the present state of the group or the common ones; null when there are none.
// NAME: Wwise::Node_GetState_009bae70
struct Val { void* pObj; unsigned int f4; unsigned char f8; };
struct Entry { unsigned int key; Val item; };
struct Mgr { void* Get(unsigned int id); };
extern Mgr* g_pMgr;

struct KeyArray {
    Entry* m_pItems;
    Entry* m_pEnd;
    struct Iterator {
        Entry* pItem;
        bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
        Iterator& operator++() { ++pItem; return *this; }
    };
    Iterator Begin() { Iterator i; i.pItem = m_pItems; return i; }
    Iterator End() { Iterator i; i.pItem = m_pEnd; return i; }
    Iterator FindEx(unsigned int k) {
        Iterator it = Begin();
        Iterator itEnd = End();
        while (it != itEnd && it.pItem->key != k) ++it;
        return it;
    }
    Val* Exists(unsigned int k) {
        Iterator it = FindEx(k);
        return (it != End()) ? &it.pItem->item : 0;
    }
};
struct CAkSwitchAware {
    unsigned char pad[0x34];
    KeyArray m_map;
    unsigned int m_id;
    unsigned int m_key;
    void* GetNode();
};
void* CAkSwitchAware::GetNode() {
    Val* p = m_map.Exists(m_key);
    if (p) {
        if (p->f8 & 1) return g_pMgr->Get(m_id);
        return p->pObj;
    }
    return 0;
}
