// STATUS: MATCH
// DOES: [Containers] Rotates a range of entries so that the middle becomes the start, a step of sorting; does nothing where the check for empty parts applies.
void __cdecl Callee_005b3c80(int a, int b, int c, int d, int e);
// FUNCTION: 005b3c80
void __cdecl FUN_005b3c80(int a, int b, int c) {
    Callee_005b3c80(a, b, c, 0, 0);
}
