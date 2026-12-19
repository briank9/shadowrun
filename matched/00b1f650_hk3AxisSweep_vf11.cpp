// STATUS: MATCH
// FUNCTION: 00b1f650
struct hk3AxisSweep {
    char pad0[0x74];
    int m_74;
    char pad78[0x28];
    int m_a0;
    int vf11();
};
int hk3AxisSweep::vf11() {
    return (m_74 - m_a0) * 24 + 0x24;
}
