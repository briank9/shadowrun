// STATUS: MATCH (16-byte aligned Quat local under /O2 /Gy)
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromAxisAngle(const void* axis, float angle);
};
struct QuatOwner {
    void QuaternionToMatrix(const Quat& q);
    void Quat_FromAxisAngleToMatrix(const void* axis, float angle);
};
// FUNCTION: 00b42640
void QuatOwner::Quat_FromAxisAngleToMatrix(const void* axis, float angle) {
    Quat q;
    q.FromAxisAngle(axis, angle);
    QuaternionToMatrix(q);
}
