// FUNCTION: 00b42640
// FLAGS: /O2 /Gy /EHsc
struct __declspec(align(16)) Quat {
    int d[4];
    void FromAxisAngle(int a1, float a2);
};

struct QuatOwner {
    void QuaternionToMatrix(Quat* q);
    void Quat_FromAxisAngleToMatrix(int a1, float a2);
};

void QuatOwner::Quat_FromAxisAngleToMatrix(int a1, float a2) {
    Quat local;
    local.FromAxisAngle(a1, a2);
    QuaternionToMatrix(&local);
}
