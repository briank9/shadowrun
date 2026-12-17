// STATUS: MATCH
// FLAGS: /O2 /Gy
// FUNCTION: 00befd20
float FUN_00befd20(float a, float b, float c) {
    if (a < b) return b; if (c < a) return c; return a;
}
