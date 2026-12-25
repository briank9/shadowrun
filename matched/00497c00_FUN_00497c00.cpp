// STATUS: MATCH (unlisted batch unlisted_3546)
// DOES: [Files] Adds 1 to the first 32-bit value of the object and returns the bits 0x3fff of the old first 32-bit value of the object plus 1.
struct S {
    int v;
    int FUN_00497c00(int unused);
};

// FUNCTION: 00497c00
int S::FUN_00497c00(int unused) { int a = v + 1; v = a; return a & 0x3fff; }
