// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reserves room for a number of contact points; returns 1 when there would be more than 254.
// NAME: hkSimpleConstraintContactMgr_reserveContactPoints
struct Sub {
    int pad;
    unsigned short count;
};
struct hkSimpleConstraintContactMgr {
    int pad0[4];
    unsigned short m_count;
    int pad1[10];
    Sub* m_sub;
    int vf03(int n);
};

// FUNCTION: 00acb020
int hkSimpleConstraintContactMgr::vf03(int n) {
    if ((int)m_count + (int)m_sub->count + n > 0xfe) {
        return 1;
    }
    m_count = (unsigned char)((unsigned char)m_count + (unsigned char)n);
    return 0;
}
