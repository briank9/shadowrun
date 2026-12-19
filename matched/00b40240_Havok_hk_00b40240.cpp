// FUNCTION: 00b40240
// NAME: Havok::hk_00b40240
// SIZE: 956
// COMPILER: RTM
// FLAGS: /O2 /Gy

void __cdecl hk_00b40240(float time, float* state) {
    float t = (time - state[0x13]) * state[0x17];
    if (t <= 1.1920929e-07f) {
        t = 1.1920929e-07f;
    }
    float* dst = state + 0x1c;
    float qx = dst[0], qy = dst[1], qz = dst[2], qw = dst[3];
    float sx = qx + state[0x18];
    float sy = qy + state[0x19];
    float sz = qz + state[0x1a];
    float sw = state[0x1b] + qw;
    float len2 = sw * sw + sx * sx + sy * sy + sz * sz;
    float inv = 0.75f - len2 * 0.125f;
    inv = inv * (1.5f - inv * inv * len2 * 0.5f);
    dst[0] = inv * sx;
    dst[1] = inv * sy;
    dst[2] = inv * sz;
    dst[3] = inv * sw;
    float s = t + t;
    if (t >= 0.5f) {
        s = s - 1.0f;
        float invS = 1.0f - s;
        dst[0] = s * qx + invS * dst[0];
        dst[1] = qy * s + dst[1] * invS;
        dst[2] = invS * dst[2] + qz * s;
        dst[3] = invS * dst[3] + qw * s;
    } else {
        float invS = 1.0f - s;
        dst[0] = invS * state[0x18] + dst[0] * s;
        dst[1] = invS * state[0x19] + dst[1] * s;
        dst[2] = invS * state[0x1a] + dst[2] * s;
        dst[3] = invS * state[0x1b] + dst[3] * s;
    }
}
