// FLAGS: /O2 /Ob2 /fp:fast
// FUNCTION: 00af1b60
// STATUS: PARTIAL
struct __declspec(align(16)) hkVec4 { float x, y, z, w; };
struct HkObj {
    char pad00[0x10];
    int m_p10;
    float m_inv1c;
    char pad18[0x08];
    hkVec4 m_v20;
    hkVec4 m_v30;
    char pad40[0x14];
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    void __thiscall Run(int p1, int p2, float* p3, int p4, int p5);
};
void __thiscall HkObj::Run(int p1, int p2, float* p3, int p4, int p5) {
    m_64 = p1;
    m_60 = p4;
    m_5c = p5;
    m_58 = 0;
    m_54 = *(int*)(p5 + 4);
    m_p10 = p2;
    float s = *(float*)(p2 + 0x1c);
    m_inv1c = 1.0f / s;
    float k = s * 1.5258789e-05f;
    float ox = *(float*)(p2 + 0x10);
    float oy = *(float*)(p2 + 0x14);
    float oz = *(float*)(p2 + 0x18);
    float ow = *(float*)(p2 + 0x1c);
    hkVec4 lo, hi;
    lo.x = k * (p3[0] - ox);
    lo.y = (p3[1] - oy) * k;
    lo.z = (p3[2] - oz) * k;
    lo.w = (p3[3] - ow) * k;
    hi.x = (p3[4] - ox) * k;
    hi.y = (p3[5] - oy) * k;
    hi.z = (p3[6] - oz) * k;
    hi.w = k * (p3[7] - ow);
    m_v20.x = p3[0]; m_v20.y = p3[1]; m_v20.z = p3[2]; m_v20.w = p3[3];
    m_v30.x = p3[4]; m_v30.y = p3[5]; m_v30.z = p3[6]; m_v30.w = p3[7];
}
