// FLAGS: /O1 /Gy
// STATUS: 42.9% Wwise WObj::Step(char**,int*) thiscall; original keeps the counter in edi (saved reg) and the pointer in eax, ours does not
struct WObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void Slot10(char** pp, int* cnt);
    char pad4[0x30 - 4];
    unsigned char flag30;
    void Step(char** pp, int* cnt);
};
// FUNCTION: 009c20c0
void WObj::Step(char** pp, int* cnt) {
    unsigned char c = *(*pp)++; int n = *cnt; flag30 = c != 0; n--; *cnt = n; Slot10(pp, cnt);
}
