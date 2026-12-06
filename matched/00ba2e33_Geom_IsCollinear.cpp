// FLAGS: /O1 /Oy- /Gy
// STATUS: MATCH
int __stdcall Geom_Orient2D(int a, int b, int c, int d, int e, int f);

// FUNCTION: 00ba2e33
int __stdcall Geom_IsCollinear(int a, int b, int c, int d, int e, int f) {
    int r = Geom_Orient2D(a, b, c, d, e, f);
    return r == 0;
}
