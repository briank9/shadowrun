// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Always returns 20; virtual function 05 of hkSphereShape.
// NAME: hkSphereShape_Return20
struct S_00a52350 {
    int run(int a);
};

// FUNCTION: 00a52350
int S_00a52350::run(int a) {
    (void)a;
    return 0x14;
}
