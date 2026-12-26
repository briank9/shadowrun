// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Returns the ratio of the present gear times the main ratio; negative for reverse.
// NAME: hkVehicleDefaultTransmission_getCurrentRatio
struct Input {
    char pad[0xd];
    char isReversing;
    char gear;
};
struct hkVehicleDefaultTransmission {
    char pad[0x10];
    float m_primaryRatio;
    int pad14;
    float m_reverseRatio;
    float* m_gearsRatio;
    float vf07(int a, Input* in);
};
// FUNCTION: 00b6d9a0
float hkVehicleDefaultTransmission::vf07(int a, Input* in) {
    float r;
    if (in->isReversing) {
        r = -m_reverseRatio;
    } else {
        r = m_gearsRatio[in->gear];
    }
    return m_primaryRatio * r;
}
