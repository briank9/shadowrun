// STATUS: MATCH (/O2 /Gy)
// FUNCTION: 00a87350
// FLAGS: /O2 /Gy
extern "C" void __cdecl hk_00af7690(void* a, void* b, void* c, void* d);
struct Agent {
    virtual void* dtor(unsigned int flags) = 0;
    char pad[0x4];
    void* m_8;
    void* m_c;
    char m_10[1];
    void vf06(void* p);
};
void Agent::vf06(void* p) {
    hk_00af7690(m_10, m_c, m_8, p);
    dtor(1);
}
