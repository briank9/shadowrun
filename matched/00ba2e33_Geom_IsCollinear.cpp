// FLAGS: /O1 /Oy- /Gy
// STATUS: MATCH
// DOES: [UI] Calls Geom_Orient2D (00ba2d46) with the same arguments and returns whether its result is zero; used by Range_OverlapsWithNaNCheck and 1 more function.
int __stdcall Geom_Orient2D(int a, int b, int c, int d, int e, int f);

// FUNCTION: 00ba2e33
int __stdcall Geom_IsCollinear(int a, int b, int c, int d, int e, int f) {
    int r = Geom_Orient2D(a, b, c, d, e, f);
    return r == 0;
}
