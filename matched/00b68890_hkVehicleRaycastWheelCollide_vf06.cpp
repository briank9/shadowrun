// FUNCTION: 00b68890 ?vf06@hkVehicleRaycastWheelCollide@@SGXPAU1@PAM@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

struct hkVec4 {
    float x, y, z, w;
};

struct hkWheelData {
    char pad00[0x30];
    hkVec4 m_30;
    hkVec4 m_40;
    char pad50[0x70];
};

struct hkVehicleData {
    char pad00[0x20];
    signed char m_numWheels;
};

struct hkVehicleRaycastWheelCollide {
    char pad00[0x1c];
    hkVehicleData* m_data;
    char pad20[0x28];
    hkWheelData* m_wheels;

    static void __stdcall vf06(hkVehicleRaycastWheelCollide* self, float* out);
};

__forceinline float hkMinF(float a, float b) {
    return (b <= a) ? b : a;
}

__forceinline float hkMaxF(float a, float b) {
    return (a <= b) ? b : a;
}

void __stdcall hkVehicleRaycastWheelCollide::vf06(hkVehicleRaycastWheelCollide* self, float* out) {
    const hkWheelData* w = self->m_wheels;
    out[0] = hkMinF(w[0].m_30.x, w[0].m_40.x);
    out[1] = hkMinF(w[0].m_30.y, w[0].m_40.y);
    out[2] = hkMinF(w[0].m_30.z, w[0].m_40.z);
    out[3] = hkMinF(w[0].m_30.w, w[0].m_40.w);

    out[4] = hkMaxF(w[0].m_30.x, w[0].m_40.x);
    out[5] = hkMaxF(w[0].m_30.y, w[0].m_40.y);
    out[6] = hkMaxF(w[0].m_30.z, w[0].m_40.z);
    out[7] = hkMaxF(w[0].m_30.w, w[0].m_40.w);

    int n = self->m_data->m_numWheels;
    for (int i = 1; i < n; ++i) {
        out[0] = hkMinF(out[0], w[i].m_40.x);
        out[1] = hkMinF(out[1], w[i].m_40.y);
        out[2] = hkMinF(out[2], w[i].m_40.z);
        out[3] = hkMinF(out[3], w[i].m_40.w);

        out[0] = hkMinF(out[0], w[i].m_30.x);
        out[1] = hkMinF(out[1], w[i].m_30.y);
        out[2] = hkMinF(out[2], w[i].m_30.z);
        out[3] = hkMinF(out[3], w[i].m_30.w);

        out[4] = hkMaxF(out[4], w[i].m_40.x);
        out[5] = hkMaxF(out[5], w[i].m_40.y);
        out[6] = hkMaxF(out[6], w[i].m_40.z);
        out[7] = hkMaxF(out[7], w[i].m_40.w);

        out[4] = hkMaxF(out[4], w[i].m_30.x);
        out[5] = hkMaxF(out[5], w[i].m_30.y);
        out[6] = hkMaxF(out[6], w[i].m_30.z);
        out[7] = hkMaxF(out[7], w[i].m_30.w);
    }
}
