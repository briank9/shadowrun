// FUNCTION: 009d1250
// COMPILER: 1310
// FLAGS: /O2 /Gy

#include <math.h>

struct Vec3 {
    float X;
    float Y;
    float Z;
};

struct SpeakerVolumes {
    float fFrontLeft;
    float fFrontRight;
    float fCenter;
    float fLFE;
    float fRearLeft;
    float fRearRight;
};

extern float* g_pTableFL; // 0x195b420
extern float* g_pTableFR; // 0x195b424
extern float* g_pTableC;  // 0x195b428
extern float* g_pTableRL; // 0x195b42c
extern float* g_pTableRR; // 0x195b430

static inline float Interpolate(float x, float x1, float x2, float y1, float y2) {
    return y1 + (y2 - y1) * ((x - x1) / (x2 - x1));
}

void __cdecl Lut_InterpolateGainTable(const Vec3* in_pPos, unsigned long in_uSlice, unsigned long in_unused, SpeakerVolumes* out_pVol) {
    float fX = in_pPos->X;
    float fZ = in_pPos->Z;
    float fAbsX = (float)fabs(fX);

    unsigned long uX;
    float fX1, fX2;
    if (fAbsX < 100.0f) {
        uX = (unsigned long)(fAbsX * 0.04f);
        fX1 = (float)uX * 25.0f;
        fX2 = fX1 + 25.0f;
    } else {
        uX = 3;
        fX1 = 75.0f;
        fX2 = 100.0f;
    }

    unsigned long uZ;
    float fZ1, fZ2;
    if (fZ > -100.0f) {
        uZ = (unsigned long)(fabs(100.0f - fZ) * 0.04f);
        fZ1 = 100.0f - (float)uZ * 25.0f;
        fZ2 = fZ1 - 25.0f;
    } else {
        uZ = 7;
        fZ1 = -75.0f;
        fZ2 = -100.0f;
    }

    uZ += (in_uSlice * 9) / 25;
    unsigned long r0 = uZ * 25;
    unsigned long r1 = (uZ + 1) * 25;
    unsigned long i00 = r0 + uX;
    unsigned long i10 = r1 + uX;
    unsigned long i01 = r0 + uX + 1;
    unsigned long i11 = r1 + uX + 1;

    float c0 = Interpolate(fAbsX, fX1, fX2, g_pTableC[i00], g_pTableC[i01]);
    float c1 = g_pTableC[i10];

    float fl0 = Interpolate(fAbsX, fX1, fX2, g_pTableFL[i00], g_pTableFL[i01]);
    float fl1 = Interpolate(fAbsX, fX1, fX2, g_pTableFL[i10], g_pTableFL[i11]);
    float fFL = Interpolate(fZ, fZ1, fZ2, fl0, fl1);

    float fr0 = Interpolate(fAbsX, fX1, fX2, g_pTableFR[i00], g_pTableFR[i01]);
    float fr1 = Interpolate(fAbsX, fX1, fX2, g_pTableFR[i10], g_pTableFR[i11]);
    float fFR = Interpolate(fZ, fZ1, fZ2, fr0, fr1);

    float rl0 = Interpolate(fAbsX, fX1, fX2, g_pTableRL[i00], g_pTableRL[i01]);
    float rl1 = Interpolate(fAbsX, fX1, fX2, g_pTableRL[i10], g_pTableRL[i11]);
    float fRL = Interpolate(fZ, fZ1, fZ2, rl0, rl1);

    float rr0 = Interpolate(fAbsX, fX1, fX2, g_pTableRR[i00], g_pTableRR[i01]);
    float rr1 = Interpolate(fAbsX, fX1, fX2, g_pTableRR[i10], g_pTableRR[i11]);
    float fRR = Interpolate(fZ, fZ1, fZ2, rr0, rr1);

    out_pVol->fCenter = Interpolate(fZ, fZ1, fZ2, c0, Interpolate(fAbsX, fX1, fX2, c1, g_pTableC[i11]));
    if (fX >= 0.0f) {
        out_pVol->fFrontLeft = fFL;
        out_pVol->fFrontRight = fFR;
        out_pVol->fRearLeft = fRL;
        out_pVol->fRearRight = fRR;
    } else {
        out_pVol->fFrontLeft = fFR;
        out_pVol->fFrontRight = fFL;
        out_pVol->fRearLeft = fRR;
        out_pVol->fRearRight = fRL;
    }
}
