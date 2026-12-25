// STATUS: MATCH
// DOES: [AI] Copies 12 bytes from the given record to the object (offset 0x1b4) and sets the byte at offset 0x197 of the object to 1.
struct Vec3f {
    float x, y, z;
};
struct Obj {
    char pad_0[0x197];
    volatile char flag197;
    char pad_198[0x1b4 - 0x198];
    float a1b4;
    float a1b8;
    float a1bc;
    void SetVec3AndFlag(Vec3f* v);
};
// FUNCTION: 005f4d70
void Obj::SetVec3AndFlag(Vec3f* v) {
    a1b4 = v->x;
    a1b8 = v->y;
    a1bc = v->z;
    flag197 = 1;
}
