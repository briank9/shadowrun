// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out gear, engine speed and the torque for every wheel for a step.
// NAME: hkVehicleDefaultTransmission::vf02
// SIZE: 125
// FUNCTION: 00b6d9f0
struct Gear { unsigned char g; };
struct TransmissionOut {
    float m_rpm;            // 0x00
    float m_mainRatio;      // 0x04
    float* m_wheelRatios;   // 0x08
    char pad[1];
    unsigned char m_gear;   // 0x0d
};
struct hkVehicleDefaultTransmission {
    virtual void vf00();
    virtual void vf01();
    virtual void calcTransmission(float dt, void* vehicle, TransmissionOut* out);
    virtual float calcMainRatio(void* vehicle, TransmissionOut* out);
    virtual float calcRpm(void* vehicle, TransmissionOut* out);
    virtual Gear calcGear(void* vehicle, TransmissionOut* out);
    virtual void updateClutch(float dt, void* vehicle, TransmissionOut* out);
    char pad[0x24];
    float* m_wheelsRatio;   // 0x28
    int m_numWheels;        // 0x2c
};
void hkVehicleDefaultTransmission::calcTransmission(float dt, void* vehicle, TransmissionOut* out) {
    out->m_gear = calcGear(vehicle, out).g;
    out->m_mainRatio = calcMainRatio(vehicle, out);
    out->m_rpm = calcRpm(vehicle, out);
    for (int i = 0; i < m_numWheels; i++) {
        out->m_wheelRatios[i] = m_wheelsRatio[i] * out->m_mainRatio;
    }
    updateClutch(dt, vehicle, out);
}
