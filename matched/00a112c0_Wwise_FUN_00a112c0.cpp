// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00a112c0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Math] Works out the decimal logarithm of a number quickly from its bits, with a short series.
// NAME: Math_FastLog10_00a112c0

union FloatInt {
    float f;
    unsigned int u;
};

float Wwise_FUN_00a112c0(float x) {
    FloatInt fi;
    fi.f = x;
    FloatInt fm;
    fm.u = fi.u | 0x3f800000;
    float t = (fm.f - 1.0f) / (fm.f + 1.0f);
    fi.f = x;
    unsigned int exp = (fi.u >> 23) & 0xff;
    float poly = (t * t * 0.33333334f + 1.0f) * t;
    poly = poly + poly;
    return (poly + ((float)exp - 127.0f) * 0.69314718f) * 0.43429448f;
}
