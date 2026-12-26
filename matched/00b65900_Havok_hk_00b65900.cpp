// FUNCTION: 0x00b65900
// NAME: Havok::hk_00b65900
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Changes the state of a character: calls the leaving function of the old one and the entering function of the new one.
struct Handler {
    void** vtbl;
    void vf0c(void* self, int oldIdx, int p2, int p3) {
        ((void (__thiscall*)(Handler*, void*, int, int, int))vtbl[0xc / 4])(this, self, oldIdx, p2, p3);
    }
    void vf10(void* self, int newIdx, int p2, int p3) {
        ((void (__thiscall*)(Handler*, void*, int, int, int))vtbl[0x10 / 4])(this, self, newIdx, p2, p3);
    }
};
struct Mgr {
    Handler* getHandler(int idx);
};
struct Obj {
    int m0;
    int m4;
    Mgr* m_mgr;
    int m_idx;
    void hk_00b65900(int newIdx, int p2, int p3);
};
void Obj::hk_00b65900(int newIdx, int p2, int p3) {
    int oldIdx = m_idx;
    m_mgr->getHandler(oldIdx)->vf10(this, newIdx, p2, p3);
    m_idx = newIdx;
    m_mgr->getHandler(newIdx)->vf0c(this, oldIdx, p2, p3);
}
