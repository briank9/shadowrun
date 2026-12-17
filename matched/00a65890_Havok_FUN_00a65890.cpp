// STATUS: 37.0% x87 sums: original keeps x in st0 after fst and reuses it for x+m10 (ours spills a temp)
// FLAGS: /O2 /Gy
struct Unl4764Vec { char pad_0[0x10]; float m10; float m14; char pad_18[0x14]; float m2c; char pad_30[0xc]; float m3c; void Set(float x); };

// FUNCTION: 00a65890
void Unl4764Vec::Set(float x) { m14 = x; m2c = m10 + x; m3c = x + m10; }
