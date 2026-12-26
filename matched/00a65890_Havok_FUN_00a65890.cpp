// STATUS: MATCH (local float a = m10; avoids temp spill and reuses st0)
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores a value and works out two sums with the start value at offset 0x10 (use not known).
// NAME: MoppBox_SetExtents_00a65890
struct Unl4764Vec { char pad_0[0x10]; float m10; float m14; char pad_18[0x14]; float m2c; char pad_30[0xc]; float m3c; void Set(float x); };
// FUNCTION: 00a65890
void Unl4764Vec::Set(float x) {
    m14 = x;
    float a = m10;
    m2c = a + x;
    m3c = x + m10;
}
