// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells whether a stream wants to be served now, from its marks and those of its device.
// NAME: Wwise::AutoStream_NeedsData_009dabb0
struct Inner { char pad[0x84]; unsigned char f_84; };
struct S {
    char pad0[0x68];
    Inner* f_68;
    char pad1[0x1c];
    unsigned int f_88;
    int fn();
};
// FUNCTION: 009dabb0
int S::fn() {
    if ((f_88 & 0x20) && (!f_68->f_84 || (f_88 & 0x80))) return 1;
    return 0;
}
