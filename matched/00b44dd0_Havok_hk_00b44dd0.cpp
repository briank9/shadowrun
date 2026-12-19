// STATUS: PARTIAL 8.2%
// FUNCTION: 0x00b44dd0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern "C" double __cdecl sqrt(double);

struct Vec4 {
    float x, y, z, w;
    float clampLen(float minLen, float maxLen);
};

float Vec4::clampLen(float minLen, float maxLen) {
    float len2 = x * x + y * y + z * z;
    float min2 = minLen * minLen;
    float ratio = len2 / min2;
    if (len2 > min2) {
        float scale;
        float max2 = maxLen * maxLen;
        if (max2 <= len2) {
            scale = (maxLen * minLen) / len2;
        } else {
            scale = (float)sqrt(min2 / len2);
        }
        x *= scale;
        y *= scale;
        z *= scale;
        w *= scale;
    }
    return ratio;
}
