// STATUS: MATCH
// DOES: [Math] Fast approximate log10 of a positive float: splits exponent and mantissa and uses a short series for the logarithm.
// COMPILER: 1310
// FLAGS: /O2 /Gy

union FloatInt {
    float f;
    unsigned int u;
};

// FUNCTION: 009c79d0
float Wwise_FUN_009c79d0(float x) {
    FloatInt v[2];
    v[0].f = x;
    v[1].u = v[0].u | 0x3f800000;
    float t = (v[1].f - 1.0f) / (v[1].f + 1.0f);
    v[0].f = x;
    unsigned int exp = (v[0].u >> 23) & 0xff;
    float poly = (t * t * 0.33333334f + 1.0f) * t;
    poly = poly + poly;
    return (poly + ((float)exp - 127.0f) * 0.69314718f) * 0.43429448f;
}
