// STATUS: 77.4% id/flag/global order: orig adds 1 before the flag byte store and stores the counter after it; ours stores the flag first (6 order/bool/ctor variants tried)
// FUNCTION: 00939d10
extern int g_hk_next_195a208;
struct hkIdBaseD {
    unsigned char flag4;
    int id8;
    hkIdBaseD() {
        int v = g_hk_next_195a208;
        id8 = v;
        flag4 = 0;
        g_hk_next_195a208 = v + 1;
    }
};
struct hkIdDerD : hkIdBaseD {
    hkIdDerD();
    virtual void vf0();
};
hkIdDerD::hkIdDerD() : hkIdBaseD() {}
