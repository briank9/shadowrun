// STATUS: 37.3% original frame is sub esp,0x1c (28 bytes) with a float arg stored by fstp [esp] and a pushed int; ours uses a 32-byte aligned local (sub 0x2c) and pushes the int from memory
// FLAGS: /O1 /Gy
// FUNCTION: 00b42640
struct __declspec(align(16)) Mat28 {
    int d[7];
};

struct QuatTemp {
    void FromAxisAngle(int a1, float a2);
};

struct QuatOwner {
    void QuaternionToMatrix(Mat28* m);
    void Quat_FromAxisAngleToMatrix(int a1, float a2);
};

void QuatOwner::Quat_FromAxisAngleToMatrix(int a1, float a2) {
    Mat28 local;
    ((QuatTemp*)((char*)&local + 8))->FromAxisAngle(a1, a2);
    QuaternionToMatrix(&local);
}
