// STATUS: MATCH
// FUNCTION: 00952f50
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Stores a point at offset 0x34c for the AI and sets the marks that say it is to be used.
// NAME: AIEntity_SetLookPoint_00952f50
struct Vec3 { float x, y, z; };
struct Obj {
    unsigned char pad0[0x344];
    int f344;
    int f348;
    float x, y, z;
    unsigned char pad1[0x8];
    unsigned char b360;
    void SetFlagsAndVec3(const Vec3* v);
};
void Obj::SetFlagsAndVec3(const Vec3* v) {
    b360 = 1;
    f344 = 1;
    x = v->x;
    y = v->y;
    z = v->z;
}
