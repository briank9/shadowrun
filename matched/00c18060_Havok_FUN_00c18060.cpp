// FLAGS: /O2 /Gy
// FUNCTION: 00c18060 ?Set@@YAXPAMMMMM@Z
static __declspec(noinline) void Set(float* o, float a, float b, float c, float d) { o[0] = a; o[1] = b; o[2] = c; o[3] = d; }
void Use(float* o, float a, float b, float c, float d) { Set(o, a, b, c, d); Set(o + 4, b, a, c, d); }
