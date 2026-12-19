// FUNCTION: 006e70c0
// FLAGS: /O2 /Gy /arch:SSE2

float FUN_006e70c0(float maxVal, float scale, float x, float minVal) {
    if (x < minVal) {
        return scale;
    }
    if (x >= maxVal) {
        return 0.0f;
    }
    float num = (float)((double)x - (double)minVal);
    float den = (float)((double)maxVal - (double)minVal);
    float t = (float)((double)num / (double)den);
    return (float)((double)(float)(1.0 - (double)t) * (double)scale);
}
