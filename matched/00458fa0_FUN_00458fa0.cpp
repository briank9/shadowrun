// STATUS: MATCH
// DOES: [Containers] Merges two sorted ranges of 4-byte entries; passes its arguments on.
// FUNCTION: 00458fa0
void __cdecl Callee458070(int a, int b, int c, int d, int e, int f, int g);
void __cdecl Wrap00458fa0(int p1, int p2, int p3, int p4, int p5, int p6) {
    union { char c; int i; } u;
    u.c = 0;
    Callee458070(p1, p2, p3, p4, p5, p6, u.i);
}
