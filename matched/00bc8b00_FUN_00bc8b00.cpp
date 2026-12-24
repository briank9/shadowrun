// STATUS: MATCH
// DOES: [Math] Multiplies two quaternions and returns the product.
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
// FUNCTION: 00bc8b00
Quat Multiply(const Quat& a, const Quat& b) {
    Quat r;
    r.x = b.x * a.w + a.x * b.w + b.z * a.y - b.y * a.z;
    r.y = b.y * a.w - b.z * a.x + a.y * b.w + a.z * b.x;
    r.z = b.z * a.w + b.y * a.x - b.x * a.y + a.z * b.w;
    r.w = a.w * b.w - b.x * a.x - b.y * a.y - a.z * b.z;
    return r;
}
