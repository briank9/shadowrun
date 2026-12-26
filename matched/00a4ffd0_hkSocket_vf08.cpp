// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Always returns 1; virtual function 08 of hkSocket.
// NAME: hkSocket_Return1
struct S_00a4ffd0 {
    int run(int a, int b, int c);
};

// FUNCTION: 00a4ffd0
int S_00a4ffd0::run(int a, int b, int c) {
    (void)a; (void)b; (void)c;
    return 0x1;
}
