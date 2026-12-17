// STATUS: 76.7% x87 float copy of 4 floats; original loads the out pointer before the first fld (tried 3 variants)
// FUNCTION: 00bc8c60
struct S { char pad_0[0x50]; float f_50; float f_54; float f_58; float f_5c; void Havok_FUN_00bc8c60(float* out, int a, int b, int c); };
void S::Havok_FUN_00bc8c60(float* out, int a, int b, int c) { out[0] = f_50; out[1] = f_54; out[2] = f_58; out[3] = f_5c; }
