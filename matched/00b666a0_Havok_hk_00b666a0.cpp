// FUNCTION: 0x00b666a0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Enters a state in the list of character states and gives the old one of that place back.
// NAME: hkCharacterStateManager_registerState
struct hkRefObj {
    virtual void scalar_dtor(int flags);
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
struct Holder {
    int pad0;
    int pad4;
    hkRefObj* m_arr[4];
    void hk_00b666a0(hkRefObj* obj, int idx);
};
void Holder::hk_00b666a0(hkRefObj* obj, int idx) {
    if (obj->m_memSizeAndFlags != 0) {
        obj->m_referenceCount++;
    }
    hkRefObj* old = m_arr[idx];
    if (old && old->m_memSizeAndFlags != 0) {
        old->m_referenceCount--;
        if (old->m_referenceCount == 0) {
            old->scalar_dtor(1);
        }
    }
    m_arr[idx] = obj;
}
