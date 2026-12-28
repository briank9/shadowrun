// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Enters a factory for contact managers for one quality class against all 8 others, in both directions.
// NAME: hkCollisionDispatcher_initContactMgrFactory
// FUNCTION: 00a90380 ?hk_00a90380@Grid@@QAEXPAURef@@H@Z
struct Ref {
    virtual void deletingDtor(int flag);
    unsigned short m_memSize;
    short m_refCount;
    void addReference() {
        if (m_memSize != 0) m_refCount++;
    }
    void removeReference() {
        if (m_memSize != 0) {
            if (--m_refCount == 0) deletingDtor(1);
        }
    }
};

struct Grid {
    int pad[3];
    Ref* m_cells[8][8];
    void hk_00a90380(Ref* r, int idx);
};

void Grid::hk_00a90380(Ref* r, int idx) {
    Ref** row = &m_cells[idx][0];
    Ref** col = &m_cells[0][idx];
    for (int i = 0; i < 8; ++i) {
        r->addReference();
        (*col)->removeReference();
        *col = r;
        r->addReference();
        (*row)->removeReference();
        *row = r;
        row++;
        col += 8;
    }
}
