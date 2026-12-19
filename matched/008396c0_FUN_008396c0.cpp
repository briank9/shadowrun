// STATUS: 29.1% 12-byte copy/div-by-12 layout differs
// FLAGS: /O2 /Gy /arch:SSE2
struct Elem12 {
    double a;
    int b;
};
extern void __cdecl Helper_8395f0(Elem12* first, int zero, int count, Elem12 val);

// FUNCTION: 008396c0
void FUN_008396c0(Elem12* first, Elem12* last, Elem12* out, Elem12 val) {
    *out = *first;
    Helper_8395f0(first, 0, (int)(last - first), val);
}
