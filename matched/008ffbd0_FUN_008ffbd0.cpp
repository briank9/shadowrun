// STATUS: MATCH
// FUNCTION: 008ffbd0
// FLAGS: /O2 /Gy
// DOES: [HUD] Probably: gives the entry with the given number a new object or, without an object, only a new place.
// NAME: HudItemList_SetTarget_008ffbd0
struct Item {
    int m_id; int m_4; int m_8; int m_c;
    float m_v[3];
    unsigned char pad[0x76];
    volatile unsigned char m_92;
};
struct RefObj { int m_0; int m_4; };
struct Mgr {
    unsigned char pad[0xb4];
    Item** m_begin; Item** m_end;
    Item* Find(int id) {
        for (Item** it = m_begin; it != m_end; ++it)
            if ((*it)->m_id == id) return *it;
        return 0;
    }
    void UpdateItem(int id, const RefObj* pObj, const float* pVec);
};
void Mgr::UpdateItem(int id, const RefObj* pObj, const float* pVec) {
    Item* item = Find(id);
    if (pObj) item->m_8 = pObj->m_4;
    else item->m_8 = 0;
    item->m_v[0] = pVec[0];
    item->m_v[1] = pVec[1];
    item->m_v[2] = pVec[2];
    item->m_92 = 0;
    if (pObj) item->m_92 = 1;
}
