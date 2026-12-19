// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hk3AxisSweep {
    unsigned char pad[0x74];
    int m_numMarkers;

    int vf06();
};

// FUNCTION: 00b1f640
int hk3AxisSweep::vf06() {
    return m_numMarkers - 1;
}
