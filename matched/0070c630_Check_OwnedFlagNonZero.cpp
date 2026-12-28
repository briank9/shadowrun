// STATUS: MATCH
// DOES: [Camera] Returns whether the free debug camera exists and is switched on.
// NAME: PlayerView_IsFreeCameraOn
// FUNCTION: 0070c630
struct Inner {
    int pad;
    unsigned char flag;
};
struct Obj {
    unsigned char pad[0x230];
    Inner* inner;
    int Check();
};
int Obj::Check() {
    if (inner && inner->flag) return 1;
    return 0;
}
