// STATUS: MATCH
// DOES: [Network] Sets the 32-bit value at offset 8 of the object to zero, sets the 32-bit value at offset 0xc of the object to 0x80000000, stores the given values at offsets 0, 4, 8, 0xc and 0x10 of the object and returns the object.
// FUNCTION: 0063ede0 ??0S@@QAE@HHHHH@Z
struct S {
    int a; int b; int c; int d; int e;
    S(int A, int B, int C, int D, int E);
};
S::S(int A, int B, int C, int D, int E) {
    *(volatile int*)&c = 0;
    *(volatile int*)&d = (int)0x80000000;
    *(volatile int*)&a = A;
    *(volatile int*)&b = B;
    *(volatile int*)&c = C;
    *(volatile int*)&d = D;
    *(volatile int*)&e = E;
}
