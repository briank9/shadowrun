// STATUS: 10.5% missing the and esp,-16 stack alignment in the frame (push ebp frame OK, rest of body matches with /O2 /Oy- /Gy)
// FLAGS: /O2 /Oy- /Gy
struct ObjUpd {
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25(int a);
    char pad_0[0x84 - 4];
    unsigned flags_84;
};

// FUNCTION: 00544900
void Obj_UpdateIfFlagsIdle(ObjUpd* p) {
    unsigned f = p->flags_84 & 0x18u;
    if (f == 0 || f == 8) {
        p->s25(0);
    }
}
