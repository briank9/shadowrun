// STATUS: PARTIAL 5.9%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009cbc70
// NAME: Wwise::Xform_TransformPointByMatrix8

struct MatEntry {
    unsigned char pad00[0x18];
    float t[3];         // +0x18
    unsigned char pad24[0x10];
    float m[3][3];      // +0x34 .. +0x54 (wait: 0x195b094 - 0x195b048 = 0x4c!)
    unsigned char pad58[0x20];
}; // size 0x78

struct MatEntryExact {
    unsigned char pad00[0x18];
    float tx, ty, tz;   // +0x18, +0x1c, +0x20
    unsigned char pad24[0x28];
    float m00, m01, m02; // +0x4c, +0x50, +0x54
    float m10, m11, m12; // +0x58, +0x5c, +0x60
    float m20, m21, m22; // +0x64, +0x68, +0x6c
    unsigned char pad70[0x08];
}; // size 0x78

extern MatEntryExact g_mats[8];

int Xform_TransformPointByMatrix8(unsigned int idx, const float* pIn, float* pOut) {
    if (idx >= 8) {
        return 0x1f;
    }
    const MatEntryExact& e = g_mats[idx];
    float dx = pIn[0] - e.tx;
    float dy = pIn[1] - e.ty;
    float dz = pIn[2] - e.tz;

    pOut[0] = dx * e.m00;
    pOut[0] += dy * e.m01;
    pOut[0] += dz * e.m02;

    pOut[1] = dx * e.m10;
    pOut[1] += dy * e.m11;
    pOut[1] += dz * e.m12;

    pOut[2] = dx * e.m20;
    pOut[2] += dy * e.m21;
    pOut[2] += dz * e.m22;
    return 1;
}
