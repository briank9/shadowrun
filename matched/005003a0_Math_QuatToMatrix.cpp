// STATUS: 7.5%
// FUNCTION: 005003a0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /arch:SSE2

struct Quat {
    float x, y, z, w;
};

struct Matrix3x4 {
    float m[12];

    void fromQuat(const Quat* q);
};

void Matrix3x4::fromQuat(const Quat* q) {
    float x = q->x;
    float y = q->y;
    float z = q->z;
    float w = q->w;

    float xy = (float)((double)x * (double)y);
    float yz = (float)((double)y * (double)z);
    float xz = (float)((double)x * (double)z);
    float wx = (float)((double)w * (double)x);
    float wy = (float)((double)w * (double)y);
    float wz = (float)((double)w * (double)z);

    float ww = (float)((double)w * (double)w);
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);

    float two = 2.0f;
    float zero = 0.0f;

    m[0] = (float)(((double)xx + (double)ww - (double)yy) - (double)zz);
    m[3] = (float)(((double)xy - (double)wz) * (double)two);
    m[6] = (float)(((double)wy + (double)xz) * (double)two);

    m[1] = (float)(((double)wz + (double)xy) * (double)two);
    float w2x2 = (float)((double)ww - (double)xx);
    m[4] = (float)(((double)yy + (double)w2x2) - (double)zz);
    m[7] = (float)(((double)yz - (double)wx) * (double)two);

    m[2] = (float)(((double)xz - (double)wy) * (double)two);
    m[5] = (float)(((double)wx + (double)yz) * (double)two);
    m[8] = (float)(((double)w2x2 - (double)yy) + (double)zz);

    m[9] = zero;
    m[10] = zero;
    m[11] = zero;
}
