// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Works out the steering from the stick: nothing near the middle, then a flat and a steep part.
// NAME: hkVehicleDefaultAnalogDriverInput_calcSteeringInput
#include <math.h>
struct Input {
    char pad[8];
    float value;
};
struct hkVehicleDefaultAnalogDriverInput {
    char pad[8];
    float m_knee;
    float m_slope;
    float m_deadZone;
    float vf06(int a, int b, const Input& in, int c);
};

// FUNCTION: 00b6cf70
float hkVehicleDefaultAnalogDriverInput::vf06(int a, int b, const Input& in, int c) {
    float v = in.value;
    float av = (float)fabs(v);
    if (av < m_deadZone) return 0.0f;
    float sign = (v > 0.0f) ? 1.0f : -1.0f;
    if (av < m_knee) {
        float y = (av - m_deadZone) * m_slope;
        return y * sign;
    }
    float base = (m_knee - m_deadZone) * m_slope;
    float slope2 = (1.0f - base) / ((1.0f - m_deadZone) - (m_knee - m_deadZone));
    float y = base + slope2 * (av - m_knee);
    return y * sign;
}
