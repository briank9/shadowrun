// STATUS: MATCH (from scratch: null-checked global vcall, slot 6)
// DOES: [Debug] Calls virtual function 6 of the object that sends the log files, when there is one.
struct IObj8 {
    virtual void s0(void);
    virtual void s1(void);
    virtual void s2(void);
    virtual void s3(void);
    virtual void s4(void);
    virtual void s5(void);
    virtual void s6(void);
    virtual void s7(void);
};

extern IObj8* g_1268d44;

// FUNCTION: 004733f0
void FUN_004733f0(void)
{
    if (g_1268d44 != 0) {
        g_1268d44->s6();
    }
}
