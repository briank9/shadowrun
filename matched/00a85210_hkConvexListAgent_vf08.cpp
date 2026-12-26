// STATUS: MATCH (if m_flag tail-call else cdecl sub_00af6640)
// DOES: [Physics] Forgets the stored times of the agent: its own in the simple state, else those of all stored agents.
// NAME: hkConvexListAgent_invalidateTim
// FUNCTION: 00a85210
extern "C" void __cdecl sub_00af6640(void* p, void* a);
struct hkConvexListAgent {
    void sub_00a95270(void* a);
    virtual void vf08(void* a);
    unsigned char m_pad[0x2c];
    unsigned char m_30[0x54];
    unsigned char m_flag;
};
void hkConvexListAgent::vf08(void* a) {
    if (m_flag) {
        sub_00a95270(a);
        return;
    }
    sub_00af6640(m_30, a);
}
