// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b7740
// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Obj_ReleaseOwnedBufferFreeOwned (009b6390), stores the byte at +0x88 of the object with the bits 1 set at +0x88 and returns 1.

struct Obj {
    unsigned char pad[0x88];
    unsigned char b0 : 1;
    void DoRelease();
    int Release() {
        DoRelease();
        b0 = 1;
        return 1;
    }
};

int (Obj::*g_keep)() = &Obj::Release;
