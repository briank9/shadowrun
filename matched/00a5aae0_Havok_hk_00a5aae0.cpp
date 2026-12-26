// FUNCTION: 0x00a5aae0
// NAME: Havok::hk_00a5aae0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the record of a part made of child shapes of an extended mesh: list, material data and position.
struct Mat4 {
    float m[16];
    void copyFrom(const Mat4* o);
};
struct Obj {
    int d[8];
    unsigned char b20;
    unsigned char b21;
    char pad[0xe];
    Mat4 mat;
    Obj* copyFrom(const Obj* o);
};
Obj* Obj::copyFrom(const Obj* o) {
    d[0] = o->d[0];
    d[1] = o->d[1];
    d[2] = o->d[2];
    d[3] = o->d[3];
    d[4] = o->d[4];
    d[5] = o->d[5];
    d[6] = o->d[6];
    d[7] = o->d[7];
    b20 = o->b20;
    b21 = o->b21;
    mat.copyFrom(&o->mat);
    return this;
}
