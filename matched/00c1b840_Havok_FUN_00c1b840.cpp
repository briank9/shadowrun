// STATUS: MATCH
// FUNCTION: 00c1b840
// NAME: hkMatrix3_add_00c1b840
// SIZE: 114
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Math] Adds a matrix to another.

struct hkVec4 {
    float x, y, z, w;
    void addEq(const hkVec4& b) {
        x += b.x;
        y = b.y + y;
        z = b.z + z;
        w = b.w + w;
    }
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
};

void __cdecl Havok_FUN_00c1b840(hkMat3* a, const hkMat3* b) {
    a->c0.addEq(b->c0);
    a->c1.x = b->c1.x + a->c1.x;
    a->c1.y = b->c1.y + a->c1.y;
    a->c1.z = b->c1.z + a->c1.z;
    a->c1.w = b->c1.w + a->c1.w;
    a->c2.addEq(b->c2);
}
