// STATUS: MATCH
// DOES: [Audio] Skips 16 bytes of bank data and returns 1.
// NAME: Wwise::Action_SkipInitParams_009a9420
// FUNCTION: 009a9420
int __stdcall WwA(int* a, int* b) { *a += 16; *b -= 16; return 1; }
