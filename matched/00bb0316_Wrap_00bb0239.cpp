// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Compression] Starts an unpacking with the usual window size of 32 KB (zlib).
// NAME: inflateInit_00bb0316
int __stdcall Callee_bb0239(int, int, int, int);

// FUNCTION: 00bb0316
int __stdcall Wrap_00bb0239(int a, int b, int c) {
    return Callee_bb0239(a, 15, b, c);
}
