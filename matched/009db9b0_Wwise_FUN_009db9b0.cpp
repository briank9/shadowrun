// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009db9b0
// STATUS: MATCH
// DOES: [Audio] Tells whether a stream is started and not yet at its end.
// NAME: Wwise::AutoStream_IsRunning_009db9b0

struct Obj {
    unsigned char pad0[0x88];
    unsigned char flags88;
    unsigned char pad1[0x3f];
    unsigned char flagsC8;
    int Check() {
        if ((flagsC8 & 1) && !(flags88 & 0x10)) {
            return 1;
        }
        return 0;
    }
};

int (Obj::*g_keep)() = &Obj::Check;
