// STATUS: MATCH
// DOES: [Containers] Rotates a range of entries so that the middle becomes the start, a step of sorting; does nothing where the check for empty parts applies.
void __cdecl Callee_00455ee0(int a, int b, int c, int d, int e);
// FUNCTION: 00455ee0
void __cdecl FUN_00455ee0(int a, int b, int c) {
    Callee_00455ee0(a, b, c, 0, 0);
}
