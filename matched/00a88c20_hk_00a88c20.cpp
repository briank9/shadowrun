// STATUS: 4.3% partial (0x00..0x3f copied via rep movsd instead of local fld/fstp)
// FUNCTION: 00a88c20
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) A88C_Vec4 {
    float x, y, z, w;
};

struct A88C_Self {
    float m_00[16];       // 0x00..0x3f
    int m_40[20];         // 0x40..0x8f
    int m_90, m_94, m_98, m_9c;
    float m_a0, m_a4, m_a8, m_ac, m_b0;
    unsigned short m_b4, m_b6;
    int m_b8, m_bc;

    void __thiscall copyFrom(const A88C_Self* src);
};

void __thiscall A88C_Self::copyFrom(const A88C_Self* src) {
    float f0 = src->m_00[0];
    float f1 = src->m_00[1];
    float f2 = src->m_00[2];
    float f3 = src->m_00[3];
    float f4 = src->m_00[4];
    float f5 = src->m_00[5];
    float f6 = src->m_00[6];
    float f7 = src->m_00[7];
    float f8 = src->m_00[8];
    float f9 = src->m_00[9];
    float f10 = src->m_00[10];
    float f11 = src->m_00[11];
    float f12 = src->m_00[12];
    float f13 = src->m_00[13];
    float f14 = src->m_00[14];
    float f15 = src->m_00[15];
    m_00[0] = f0; m_00[1] = f1; m_00[2] = f2; m_00[3] = f3;
    m_00[4] = f4; m_00[5] = f5; m_00[6] = f6; m_00[7] = f7;
    m_00[8] = f8; m_00[9] = f9; m_00[10] = f10; m_00[11] = f11;
    m_00[12] = f12; m_00[13] = f13; m_00[14] = f14; m_00[15] = f15;
    for (int i = 0; i < 20; ++i) {
        m_40[i] = src->m_40[i];
    }
    m_90 = src->m_90;
    m_94 = src->m_94;
    m_98 = src->m_98;
    m_9c = src->m_9c;
    m_a0 = src->m_a0;
    m_a4 = src->m_a4;
    m_a8 = src->m_a8;
    m_ac = src->m_ac;
    m_b0 = src->m_b0;
    m_b4 = src->m_b4;
    m_b6 = src->m_b6;
    m_b8 = src->m_b8;
    m_bc = src->m_bc;
}
