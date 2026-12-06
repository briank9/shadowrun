// STATUS: 6.1% original keeps this in eax and zero in ecx (xor ecx,ecx); ours uses xor eax and reloads through ecx. Tried local pointer, int z, plain fields.
// FUNCTION: 004bf990
struct Rs {
    int f00, f04, f08, f0c, f10, f14;
    int pad18, pad1c;
    int f20, f24;
    void ResetStateDefaults();
};
void Rs::ResetStateDefaults() {
    f00 = 0;
    f04 = 0;
    f08 = 0;
    f0c = 0;
    f10 = 0;
    f14 = 2;
    f20 = 0;
    f24 = 2;
}
