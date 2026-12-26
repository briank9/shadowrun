// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c14e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the value of a function from its table, between two entries when needed; outside of the range the first or last one.
// NAME: Wwise::CurveTable_Get

struct Curve {
    int pad0;
    float* pValues; // +0x04
    int pad1[2];    // +0x08, +0x0c
    float fMax;     // +0x10
    float fMin;     // +0x14
    int nCount;     // +0x18

    float EvalInterp(float x);
    float EvaluateClamped(float x);
};

float Curve::EvaluateClamped(float x) {
    if (x >= fMax) {
        return pValues[nCount - 1];
    }
    if (x <= fMin) {
        return pValues[0];
    }
    return EvalInterp(x);
}
