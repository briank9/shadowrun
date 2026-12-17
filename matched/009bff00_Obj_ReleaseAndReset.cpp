// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Sub { int fn(int a); };
struct S {
    int f_0;
    Sub* f_4;
    int fn(int a);
};
// FUNCTION: 009bff00
int S::fn(int a) {
    int r = 1;
    if (f_4) {
        r = f_4->fn(a);
        f_4 = 0;
    }
    return r;
}
