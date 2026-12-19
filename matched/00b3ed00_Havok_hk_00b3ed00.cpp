// FUNCTION: 00b3ed00
// NAME: Havok::hk_00b3ed00
// SIZE: 706
// COMPILER: RTM
// FLAGS: /O2 /Gy

float __cdecl hk_00b3ed00(void) {
    float lo = 10.0f;
    float hi = 11.0f;
    for (int i = 0; i < 23; i++) {
        float mid = (hi + lo) * 0.5f;
        float shifted = mid + 0.0f + 196608.0f;
        unsigned int bits = *(unsigned int*)&shifted;
        if ((unsigned short)(bits >> 6) < 0xb) {
            lo = mid;
        } else {
            hi = mid;
        }
    }
    return (hi + lo) * 0.5f - 11.0f;
}
