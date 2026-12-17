// STATUS: MATCH
// FLAGS: /O2 /Gy
struct V4_00bdc9a0 { float a, b, c, d; float Sum(); };
// FUNCTION: 00bdc9a0
float V4_00bdc9a0::Sum() { float r = b + a + c + d; return r; }
