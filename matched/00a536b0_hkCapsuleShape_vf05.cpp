// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Always returns 64; virtual function 05 of hkCapsuleShape.
// NAME: hkCapsuleShape_Return64
struct S_00a536b0 {
    int run(int a);
};

// FUNCTION: 00a536b0
int S_00a536b0::run(int a) {
    (void)a;
    return 0x40;
}
