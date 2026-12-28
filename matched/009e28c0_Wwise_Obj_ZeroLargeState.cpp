// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears all fields of a group of 8 echo filters.
// NAME: Wwise::ReverbCombs8_ctor
// FUNCTION: 009e28c0

struct LargeState {
    int pad00[2];
    int m_08;
    int pad0c;
    int m_arr0[8];
    int m_arr1[8];
    int m_arr2[8];
    int pad70[28];
    int m_e0;
    int pade4;
    int m_b0[4];
    int m_b1[4];
    int m_b2[4];

    LargeState* Obj_ZeroLargeState();
};

LargeState* LargeState::Obj_ZeroLargeState() {
    m_08 = 0;
    m_e0 = 0;
    for (int i = 0; i < 8; ++i) {
        m_arr0[i] = 0;
        m_arr1[i] = 0;
        m_arr2[i] = 0;
    }
    for (int i = 0; i < 4; ++i) {
        m_b0[i] = 0;
        m_b1[i] = 0;
        m_b2[i] = 0;
    }
    return this;
}
