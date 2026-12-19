// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 008f0b30 ?LinComb@Vec3@@QAEXPBU1@M0M@Z
struct Vec3 {
    float x, y, z;
    void LinComb(const Vec3* a, float sa, const Vec3* b, float sb);
};

void Vec3::LinComb(const Vec3* a, float sa, const Vec3* b, float sb) {
    float rx = (float)((double)a->x * (double)sa + (double)b->x * (double)sb);
    float ry = (float)((double)a->y * (double)sa + (double)b->y * (double)sb);
    float rz = (float)((double)a->z * (double)sa + (double)b->z * (double)sb);
    this->x = rx;
    this->y = ry;
    this->z = rz;
}
