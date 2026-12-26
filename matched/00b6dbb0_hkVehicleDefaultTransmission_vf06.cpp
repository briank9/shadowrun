// FUNCTION: 0x00b6dbb0
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Shifts up or down when the engine speed leaves its range; the clutch stays pressed for a while.
// NAME: hkVehicleDefaultTransmission_updateCurrentGear

struct TransState {
    float m_00;
    char pad04[0x09];
    signed char m_0d;
    signed char m_0e;
    signed char m_0f;
    float m_10;
};

struct hkVehicleDefaultTransmission {
    char pad0[0x08];
    float m_08;
    float m_0c;
    char pad10[0x04];
    float m_14;
    char pad18[0x08];
    int m_20;

    void __thiscall vf06(float dt, void* unused, TransState* state);
};

void __thiscall hkVehicleDefaultTransmission::vf06(float dt, void* unused, TransState* state) {
    (void)unused;
    float t = state->m_10 - dt;
    state->m_10 = t;
    if (state->m_0f != 0 && t <= 0.0f) {
        state->m_0f = 0;
    }
    if (state->m_0d == 0) {
        if (state->m_00 < m_08 && state->m_0e > 0) {
            state->m_0e = (signed char)(state->m_0e - 1);
            state->m_10 = m_14;
            state->m_0f = 1;
        }
        if (state->m_00 > m_0c && state->m_0e + 1 < m_20) {
            state->m_0e = (signed char)(state->m_0e + 1);
            state->m_10 = m_14;
            state->m_0f = 1;
        }
    }
}
