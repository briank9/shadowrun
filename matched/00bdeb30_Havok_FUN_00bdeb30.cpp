// STATUS: MATCH
// FLAGS: /O2 /Gy
struct FV { char pad[0xc]; float w; };
// FUNCTION: 00bdeb30
void Mul12(FV* out, float a, float b) { out->w = a * b; }
