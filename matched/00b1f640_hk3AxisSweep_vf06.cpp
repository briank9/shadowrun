// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns the value at +0x74 of the object minus 1; virtual function 06 of hk3AxisSweep.
// NAME: hk3AxisSweep_Get_Computed

struct hk3AxisSweep {
    unsigned char pad[0x74];
    int m_numMarkers;

    int vf06();
};

// FUNCTION: 00b1f640
int hk3AxisSweep::vf06() {
    return m_numMarkers - 1;
}
