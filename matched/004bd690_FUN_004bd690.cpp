// STATUS: MATCH
// DOES: [Containers] Finds the first entry of a sorted range that is not less than the given one.
// FUNCTION: 004bd690
int* __cdecl FUN_004bd440(int* a0, int a1, int a2, int a3, int a4, int a5);
void __cdecl FUN_004bd690(int* out, int p2, int p3, int p4, int p5) {
    *out = *FUN_004bd440(&p2, p2, p3, p4, p5, 0);
}
