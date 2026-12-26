// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] If the value at +0x04 of the argument equals the value at +0x04 of the object, sets +0x08 of the argument to 1; virtual function 00 of hkRejectRayChassisListener.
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
