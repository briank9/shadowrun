// STATUS: MATCH
// x87 setter: 12 floats, zeros in order 3,2,1,0,4,5,6 then ones 7..11 (chained stores)
// FLAGS: /O2 /Gy
// DOES: [Core] Clears +0x0c, +0x08, +0x04, +0x00, +0x10, +0x14 and +0x18 of the object and sets +0x1c, +0x20, +0x24, +0x28 and +0x2c to 1.
// NAME: Havok_Obj_ClearValues_00a476b0
struct M {
    float f[12];
    void Set();
};

// FUNCTION: 00a476b0
void M::Set() {
    f[6] = f[5] = f[4] = f[0] = f[1] = f[2] = f[3] = 0.0f;
    f[11] = f[10] = f[9] = f[8] = f[7] = 1.0f;
}
