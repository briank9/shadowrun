// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the two time spans for the checks for falling asleep to their start value.
// NAME: hkDefaultWorldMaintenanceMgr_init
struct MaintInner {
    int m_pad[4];
    float m_a;
    float m_b;
};
struct MaintInput {
    int m_pad[2];
    MaintInner* m_inner;
};
struct hkDefaultWorldMaintenanceMgr {
    void* vftable;
    int m_pad;
    float m_val;
    void vf02(MaintInput* input);
};
// FUNCTION: 00ad1fe0
void hkDefaultWorldMaintenanceMgr::vf02(MaintInput* input) {
    MaintInner* inner = input->m_inner;
    inner->m_a = m_val;
    inner->m_b = m_val;
}
