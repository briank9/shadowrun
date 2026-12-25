// STATUS: MATCH
// DOES: [Containers] Gets memory for a given number of 4-byte entries.
void __cdecl Callee(int a, int b);

// FUNCTION: 00775250
void __stdcall FUN_00775250(int a) {
    Callee(a, 0);
}
