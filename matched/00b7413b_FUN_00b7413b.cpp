// STATUS: MATCH (unlisted_3528)
// FLAGS: /O2 /Gy /EHsc
struct F { char pad_0[4]; float f4; char pad_8[4]; unsigned flags; void SetF(float v); };
// FUNCTION: 00b7413b
void F::SetF(float v) { float t = v; flags |= 1; f4 = t; }
