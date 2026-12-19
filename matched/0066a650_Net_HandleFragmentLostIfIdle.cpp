// STATUS: 40.0% tail-call jmp vs non-tail-call in original
struct Sub_66a650 {
    void handle(int a, int b);
};
struct NetObj_66a650 {
    char pad0[0x48];
    Sub_66a650 m_sub;
    char pad1[0x4018 - 1];
    int m_idle;
    void Net_HandleFragmentLostIfIdle(int a, int b);
};

// FUNCTION: 0066a650
void NetObj_66a650::Net_HandleFragmentLostIfIdle(int a, int b)
{
    if (m_idle == 0)
        m_sub.handle(a, b);
}
