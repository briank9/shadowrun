// STATUS: MATCH
// DOES: [Containers] Gets memory for a given number of 4-byte entries.
void __cdecl Callee(int a, int b);

// FUNCTION: 008fe0a0
void __stdcall FUN_008fe0a0(int a) {
    Callee(a, 0);
}
