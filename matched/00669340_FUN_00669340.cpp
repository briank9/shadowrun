// STATUS: 90.5% partial, see log
struct S {
    char pad[0x30];
    int a;
    int b;
    int F();
};
// FUNCTION: 00669340
int S::F() {
    int f;
    if (a == 0 && b == (int)0x80000000) f = 1;
    else f = 0;
    return !f;
}
