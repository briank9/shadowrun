// STATUS: 43.9% orig keeps id in ecx and a zero in edx (flag and f0c/f10 share it), vptr between id/flag and the global store; ours reloads id8 and uses a second zero
// FUNCTION: 0093a840
extern int g_hk_next_195a208;
struct hkIdBase {
    unsigned char flag4;
    int id8;
    hkIdBase() { id8 = g_hk_next_195a208; flag4 = 0; }
};
struct hkIdDer : hkIdBase {
    hkIdDer();
    virtual void vf0();
    int f0c;
    int f10;
};
hkIdDer::hkIdDer() : hkIdBase() {
    g_hk_next_195a208 = id8 + 1;
    { int& q = f0c; q = 0; }
    f10 = 0;
}
