// STATUS: MATCH
// DOES: [Containers] Sorts a range of 16-byte entries.
void Callee5157(int a, int b, int n, int c);
// FUNCTION: 0074f520
void __cdecl FUN_0074f520(int a, int b, int c) {
    Callee5157(a, b, (b - a) >> 4, c);
}
