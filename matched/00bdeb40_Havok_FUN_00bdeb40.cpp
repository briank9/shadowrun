// STATUS: MATCH
// FLAGS: /O2 /Gy
struct FV2 { char pad[0x1c]; float w; };
// FUNCTION: 00bdeb40
void Mul12b(FV2* out, float a, float b) { out->w = a * b; }
