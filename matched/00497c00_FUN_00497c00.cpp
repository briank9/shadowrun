// STATUS: MATCH (unlisted batch unlisted_3546)
struct S {
    int v;
    int FUN_00497c00(int unused);
};

// FUNCTION: 00497c00
int S::FUN_00497c00(int unused) { int a = v + 1; v = a; return a & 0x3fff; }
