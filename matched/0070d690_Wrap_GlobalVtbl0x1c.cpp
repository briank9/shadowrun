// STATUS: MATCH
// DOES: [Core] Calls virtual function 7 (table offset 0x1c) of the current game type (0x127905c); does nothing when the current game type (0x127905c) does not exist.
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

extern IObj8* g_wrapGlobalObj;

// FUNCTION: 0070d690
void Wrap_GlobalVtbl0x1c(void)
{
    if (g_wrapGlobalObj != 0) {
        g_wrapGlobalObj->s7();
    }
}
