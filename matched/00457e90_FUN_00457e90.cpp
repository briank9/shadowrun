// STATUS: MATCH
// DOES: [Containers] Merges two sorted ranges from the back; passes its arguments on.
// FUNCTION: 00457e90
void __cdecl Callee457270(int a, int b, int c, int d, int e, int f, int g);
void __cdecl Wrap00457e90(int p1, int p2, int p3, int p4, int p5, int p6) {
    union { char c; int i; } u;
    u.c = 0;
    Callee457270(p1, p2, p3, p4, p5, p6, u.i);
}
