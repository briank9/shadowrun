// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the switch of one of the 2 by 2 environment curves (offset 0x31).
// NAME: Wwise::Environment_IsCurveOn_009939a0
struct W939 { unsigned char Get(int a, int b); };
// FUNCTION: 009939a0
unsigned char W939::Get(int a, int b) { return ((unsigned char*)this)[0x31 + 2 * a + b]; }
