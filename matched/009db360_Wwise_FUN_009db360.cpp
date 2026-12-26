// STATUS: MATCH
// DOES: [Audio] Tells whether a stream has an open request that waits for a transfer.
// NAME: Wwise::StdStream_IsPending_009db360
struct Obj {
    char pad0[0x88];
    unsigned char f88;
    char pad1[0x2f];
    unsigned int fB8;
    int Wwise_FUN_009db360();
};

// FUNCTION: 009db360
int Obj::Wwise_FUN_009db360() {
    if ((fB8 & 0x78) == 0x10 && !(f88 & 0x20))
        return 1;
    return 0;
}
