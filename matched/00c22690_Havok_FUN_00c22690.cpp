// FUNCTION: 00c22690
// NAME: Havok_FUN_00c22690
// SIZE: 112
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkVec4 {
    float x, y, z, w;
    void addEq(const hkVec4& b) {
        x = x + b.x;
        y = b.y + y;
        z = b.z + z;
        w = b.w + w;
    }
};

struct hkMat3_00c22690 {
    hkVec4 c0, c1, c2;
    void Add(const hkMat3_00c22690& b);
};

void hkMat3_00c22690::Add(const hkMat3_00c22690& b) {
    c0.x = b.c0.x + c0.x;
    c0.y = b.c0.y + c0.y;
    c0.z = b.c0.z + c0.z;
    c0.w = b.c0.w + c0.w;
    c1.x = b.c1.x + c1.x;
    c1.y = b.c1.y + c1.y;
    c1.z = b.c1.z + c1.z;
    c1.w = b.c1.w + c1.w;
    c2.addEq(b.c2);
}
