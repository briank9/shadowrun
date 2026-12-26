// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears +0x0c, +0x08, +0x04, +0x00, +0x1c, +0x18, +0x14 and +0x10 of the object.
// NAME: Havok_Obj_Clear_00beac70
struct Vec8ac70 {
    float f[8];
    void Zero();
};
// FUNCTION: 00beac70
void Vec8ac70::Zero() {
    f[3] = 0.0f;
    f[2] = 0.0f;
    f[1] = 0.0f;
    f[0] = 0.0f;
    f[7] = 0.0f;
    f[6] = 0.0f;
    f[5] = 0.0f;
    f[4] = 0.0f;
}
