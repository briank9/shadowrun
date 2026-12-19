// STATUS: MATCH
// FLAGS: /O2 /Gy
struct RayInput {
    int m_pad;
    void* m_body;
    int m_reject;
};
struct hkRejectRayChassisListener {
    void* vftable;
    void* m_chassis;
    void vf00(RayInput* input);
};
// FUNCTION: 00b686b0
void hkRejectRayChassisListener::vf00(RayInput* input) {
    if (input->m_body == m_chassis) {
        input->m_reject = 1;
    }
}
