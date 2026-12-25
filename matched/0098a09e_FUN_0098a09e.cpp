// STATUS: MATCH
// DOES: [Core] Reports a wrong argument to the C library with the five given values, unless the first argument is null.
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 0098a09e
void __cdecl Callee5329(int a, int b, int c, int d, int e);

void __cdecl Wrap5329(void* p, int a, int b, int c, int d, int e) {
    if (p) Callee5329(a, b, c, d, e);
}
