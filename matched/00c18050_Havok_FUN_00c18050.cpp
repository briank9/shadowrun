// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the first argument at +0x00 of the value in eax and stores the second argument at +0x04 of the value in eax.
// NAME: Havok_Obj_StoreValues_00c18050
// Register-ABI: output pointer arrives in eax; static helper + in-file caller give the convention.
// FUNCTION: 00c18050
static void Fn(float a, float b, float* o) { o[0] = a; o[1] = b; }
void Caller_00c18050(float a, float b, float* o) { Fn(a, b, o); }
