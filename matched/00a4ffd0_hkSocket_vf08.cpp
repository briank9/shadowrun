// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct S_00a4ffd0 {
    int run(int a, int b, int c);
};

// FUNCTION: 00a4ffd0
int S_00a4ffd0::run(int a, int b, int c) {
    (void)a; (void)b; (void)c;
    return 0x1;
}
