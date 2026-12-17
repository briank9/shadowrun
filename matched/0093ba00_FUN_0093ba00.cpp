// STATUS: 7.7% pxor+4x movq zero; memset/loop/_mm_storel forms did not match
// FLAGS: /O2 /Gy
struct Z { char pad[0x70]; unsigned long long q[4]; void Clear(); };
// FUNCTION: 0093ba00
void Z::Clear() { for (int i = 0; i < 4; i++) q[i] = 0; }
