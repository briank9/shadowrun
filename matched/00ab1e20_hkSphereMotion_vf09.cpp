// STATUS: 28.6% align(16) frame/x87 store order diff
// FLAGS: /O2 /Gy

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat3 {
    float m[12];
};

struct hkSphereMotion {
    char m_pad00[0xd4];
    float m_val;

    void getInertia(hkMat3& out);
};

// FUNCTION: 00ab1e20
void hkSphereMotion::getInertia(hkMat3& out) {
    __declspec(align(16)) float v = m_val;
    for (int i = 0; i < 12; ++i) {
        out.m[i] = 0.0f;
    }
    out.m[0] = v;
    out.m[5] = v;
    out.m[10] = v;
}
