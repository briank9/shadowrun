// TARGET: 0x00b6e850
// FUNCTION: 0x00b6e850
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: hkVehicleDefaultBrake::vf02

#include <math.h>

struct WheelBrake {
    float maxTorque;          // 0x00
    float minPedalToBlock;    // 0x04
    unsigned char handbrake;  // 0x08
    unsigned char pad09[3];
};

struct WheelInfo {
    float radius; // 0x00
    float mass;   // 0x04
    int pad08[8]; // total 0x28
};

struct VehicleData {
    unsigned char pad00[0x20];
    char numWheels;      // 0x20
    unsigned char pad21[0x67];
    WheelInfo* wheels;   // 0x88
};

struct WheelState {
    unsigned char pad00[0xa0];
    float spinVel;       // 0xa0
    unsigned char pada4[0x1c]; // total 0xc0
};

struct VehicleInst {
    unsigned char pad00[0x1c];
    VehicleData* data;     // 0x1c
    unsigned char pad20[0x28];
    WheelState* wheelSt;   // 0x48
};

struct BrakeInput {
    int pad00;
    float pedal;              // 0x04
    int pad08;
    unsigned char handbrake;  // 0x0c
};

struct BrakeOutput {
    float* torque;            // 0x00
    int pad04[2];
    unsigned char* blocked;   // 0x0c
    int pad10[2];
    float timer;              // 0x18
};

struct hkVehicleDefaultBrake {
    int pad00[2];
    WheelBrake* m_props;  // 0x08
    int pad0c[2];
    float m_timeToBlock;  // 0x14

    void vf02(float dt, const VehicleInst* vehicle, const BrakeInput* input, BrakeOutput* out);
};

void hkVehicleDefaultBrake::vf02(float dt, const VehicleInst* vehicle, const BrakeInput* input, BrakeOutput* out) {
    float pedal = input->pedal;
    unsigned char hb = input->handbrake;
    int numWheels = vehicle->data->numWheels;
    bool anyBlock = false;
    if (numWheels > 0) {
        float invDt = 1.0f / dt;
        for (int i = 0; i < numWheels; ++i) {
            out->blocked[i] = (m_props[i].handbrake != 0 && hb != 0) ? 1 : 0;
            if (m_props[i].minPedalToBlock < pedal) {
                anyBlock = true;
            }
            const WheelInfo* wi = &vehicle->data->wheels[i];
            float r = wi->radius;
            float t = r * -(wi->mass * invDt * r * vehicle->wheelSt[i].spinVel);
            float maxT = m_props[i].maxTorque * pedal;
            if (maxT < (float)fabs(t)) {
                t = (t <= 0.0f) ? -maxT : maxT;
            }
            out->torque[i] = t;
        }
        if (anyBlock && out->timer >= m_timeToBlock) {
            for (int i = 0; i < numWheels; ++i) {
                if (m_props[i].minPedalToBlock < pedal) {
                    out->blocked[i] = 1;
                }
            }
        }
    }
}
