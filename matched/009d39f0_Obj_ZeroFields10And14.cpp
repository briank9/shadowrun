// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears +0x10 and +0x14 of the object.
// FUNCTION: 0x009d39f0

struct Wwise_009d39f0 {
    int pad[4];
    int m_a;
    int m_b;
    void ZeroFields();
};
void Wwise_009d39f0::ZeroFields() {
    m_a = 0;
    m_b = 0;
}
