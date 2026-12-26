// STATUS: MATCH 100.0% (50/50 bytes) agent=g7
// FUNCTION: 0x00b66610
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of an empty list of 11 character states.
// NAME: hkCharacterStateManager_ctor
struct hkBase_b66610 {
    virtual ~hkBase_b66610();
    short m_4;
    short m_6;
    hkBase_b66610() : m_6(1) {}
};
struct hkCharacterStateManager : public hkBase_b66610 {
    int m_8[11];
    hkCharacterStateManager();
};
hkCharacterStateManager::hkCharacterStateManager() {
    m_8[0] = 0; m_8[1] = 0; m_8[2] = 0; m_8[3] = 0;
    m_8[4] = 0; m_8[5] = 0; m_8[6] = 0; m_8[7] = 0;
    m_8[8] = 0; m_8[9] = 0; m_8[10] = 0;
}
