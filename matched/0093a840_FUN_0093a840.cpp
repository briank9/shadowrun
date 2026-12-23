// STATUS: 89.5% partial: _ReadWriteBarrier before the counter store fixes the xor/id order; vptr store still lands after the global store (orig: before)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern int g_hk_next_195a208;
struct hkIdBase {
    unsigned char flag4;
    int id8;
    hkIdBase() {
        int g = g_hk_next_195a208;
        id8 = g;
        flag4 = 0;
        _ReadWriteBarrier();
        g_hk_next_195a208 = g + 1;
    }
};
struct hkIdDer : hkIdBase {
    hkIdDer();
    virtual void vf0();
    int f0c;
    int f10;
};
// FUNCTION: 0093a840
hkIdDer::hkIdDer() : hkIdBase(), f0c(0), f10(0) {}
