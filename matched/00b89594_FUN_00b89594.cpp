// STATUS: MATCH
struct FS { char pad_0[0x14]; float f14; int Get(float* out); };
// FUNCTION: 00b89594
int FS::Get(float* out) { *out = f14; return 0; }
