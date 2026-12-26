// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Always returns 2; virtual function 05 of hkInterleavedSkeletalAnimation.
// NAME: hkInterleavedSkeletalAnimation_Return2
struct S_00a3fcc0 {
    int run(int a);
};

// FUNCTION: 00a3fcc0
int S_00a3fcc0::run(int a) {
    (void)a;
    return 0x2;
}
