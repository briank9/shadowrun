// FUNCTION: 0x00b69440
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    void setZero4() {
        w = 0.0f;
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

struct WheelInfo {
    unsigned char m_b0;
    unsigned char m_b1;
    char m_pad2[0xe];
    hkVec4 m_v10;
    hkVec4 m_v20;
    hkVec4 m_v30;
    hkVec4 m_v40;
    float m_f50;
    float m_f54;
    float m_f58;
    float m_f5c;
    float m_f60;
    float m_f64;
    float m_f68;
    float m_f6c;
    float m_f70;
    float m_f74;
    float m_f78;
    float m_f7c;
};

struct hkVehicleInstance {
    void vf0C(int wheelIndex, WheelInfo& out);
};

void hkVehicleInstance::vf0C(int wheelIndex, WheelInfo& out) {
    (void)wheelIndex;
    out.m_b0 = 1;
    out.m_b1 = 1;
    hkVec4 zero;
    zero.setZero4();
    out.m_v30 = zero;
    out.m_v10 = zero;
    out.m_v20 = zero;
    out.m_v40 = zero;
    out.m_f50 = 0.0f;
    out.m_f54 = 0.0f;
    out.m_f58 = 0.0f;
    out.m_f5c = 0.0f;
    out.m_f60 = 0.0f;
    out.m_f64 = 0.0f;
    out.m_f68 = 0.0f;
    out.m_f6c = 0.0f;
    out.m_f70 = 0.0f;
    out.m_f74 = 0.0f;
    out.m_f78 = 0.0f;
    out.m_f7c = 0.0f;
}
