// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Ends the agent: takes all its contact points back from the contact manager and destroys itself.
// NAME: hkGskfAgent_cleanup
extern "C" void __cdecl Slots_ReleaseAllEntries(void* a, void* b, void* c);
struct hkPredGskfAgent {
    virtual void vf00(int flag);
    int m_pad;
    void* m_f08;
    unsigned char m_pad2[0x24];
    unsigned char m_f30;
    void vf06(void* param);
};
// FUNCTION: 00a94d90
void hkPredGskfAgent::vf06(void* param) {
    Slots_ReleaseAllEntries(&m_f30, m_f08, param);
    vf00(1);
}
