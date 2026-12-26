// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkGskfAgent, the agent for two convex shapes, with an empty list of contact points.
// NAME: hkGskfAgent_ctor
struct hkGskBaseAgent {
    unsigned char m_pad[0x2c];
    virtual void vf00();
    hkGskBaseAgent(void* a, void* b, void* c);
};
struct hkGskfAgent : hkGskBaseAgent {
    int m_f30;
    hkGskfAgent(void* a, void* b, void* c);
};
// FUNCTION: 00a94e80
hkGskfAgent::hkGskfAgent(void* a, void* b, void* c) : hkGskBaseAgent(a, b, c) {
    m_f30 = 0;
}
