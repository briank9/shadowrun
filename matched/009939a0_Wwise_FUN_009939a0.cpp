// STATUS: MATCH
// FLAGS: /O2 /Gy
struct W939 { unsigned char Get(int a, int b); };
// FUNCTION: 009939a0
unsigned char W939::Get(int a, int b) { return ((unsigned char*)this)[0x31 + 2 * a + b]; }
