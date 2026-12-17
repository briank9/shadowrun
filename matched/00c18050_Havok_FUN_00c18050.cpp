// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// Register-ABI: output pointer arrives in eax; static helper + in-file caller give the convention.
// FUNCTION: 00c18050
static void Fn(float a, float b, float* o) { o[0] = a; o[1] = b; }
void Caller_00c18050(float a, float b, float* o) { Fn(a, b, o); }
