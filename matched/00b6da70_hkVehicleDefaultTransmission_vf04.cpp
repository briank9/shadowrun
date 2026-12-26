// STATUS: MATCH
// FUNCTION: 00b6da70
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the engine speed from the turning of the wheels and the gear.
// NAME: hkVehicleDefaultTransmission_calcTransmissionRPM
struct Wheel {
    char pad0[0xa0];
    float m_a0;
    char pada4[0x1c];
};

struct Data {
    char pad0[0x20];
    char m_numWheels;
};

struct Vehicle {
    char pad0[0x1c];
    Data* m_data;
    char pad20[0x28];
    Wheel* m_wheels;
};

struct hkVehicleDefaultTransmission {
    char pad0[0x24];
    float* m_ratios;
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual float vf04(Vehicle* v, void* p2);
    virtual void vf05();
    virtual void vf06();
    virtual float vf07(Vehicle* v, void* p2);
};

float hkVehicleDefaultTransmission::vf04(Vehicle* v, void* p2) {
    float sum = 0.0f;
    int n = v->m_data->m_numWheels;
    for (int i = 0; i < n; ++i) {
        float rpm = (float)((double)v->m_wheels[i].m_a0 * 60.0 * (double)0.15915494f);
        sum += rpm * m_ratios[i];
    }
    return vf07(v, p2) * sum;
}
