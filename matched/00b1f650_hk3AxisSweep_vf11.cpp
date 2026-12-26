// STATUS: MATCH
// DOES: [Physics] Works out a number of bytes: 24 for every ordinary object plus 0x24.
// NAME: hk3AxisSweep_vf11Size_00b1f650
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
