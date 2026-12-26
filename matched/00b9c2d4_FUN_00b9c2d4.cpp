// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Returns the largest number of characters of a multi-line edit field (+0x24).
// NAME: XuiMultilineEditGetTextLimit
struct R_b9c2d4 { char pad_0[0x24]; int f24; };
R_b9c2d4* __stdcall G_b9c2d4(int a, R_b9c2d4* g);
extern R_b9c2d4* g_b9c2d4;

// FUNCTION: 00b9c2d4
int __stdcall F_b9c2d4(int a) {
    R_b9c2d4* r = G_b9c2d4(a, g_b9c2d4);
    R_b9c2d4* q = r;
    if (q) q = (R_b9c2d4*)q->f24;
    return (int)q;
}
