// STATUS: 86.0% x87 body and stores match; the first fld loads the 2nd multiplicand (a2) first, the original loads a6 first (operand order in the multiply not solved)
// FLAGS: /O2 /Oy- /Gy
// FUNCTION: 00bb44a0
void __stdcall Vec4_MulAddComponents(float* p, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13) {
    p[0] = a6 * a2 + a10;
    p[1] = a7 * a3 + a11;
    p[2] = a8 * a4 + a12;
    p[3] = a9 * a5 + a13;
}
