// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Returns the number of tabs of a tab scene, or 0.
// NAME: XuiTabSceneGetCount
struct R_b8200d { char pad_0[8]; R_b8200d* f8; };
R_b8200d* __stdcall G_b8200d(int a, R_b8200d* g);
extern R_b8200d* g_b8200d;

// FUNCTION: 00b8200d
int __stdcall F_b8200d(int a) {
    R_b8200d* r = G_b8200d(a, g_b8200d);
    R_b8200d* q = r;
    if (q) q = q->f8;
    return (int)q;
}
