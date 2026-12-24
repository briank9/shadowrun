// STATUS: MATCH
// DOES: [Network] Returns the speed limit for log uploads, or 0 when there is no upload manager.
// NAME: LogUpload_GetSpeedLimit
struct VTblTen {
    virtual int s0(void);
    virtual int s1(void);
    virtual int s2(void);
    virtual int s3(void);
    virtual int s4(void);
    virtual int s5(void);
    virtual int s6(void);
    virtual int s7(void);
    virtual int s8(void);
    virtual int s9(void);
    virtual int s10(void);
};

extern VTblTen* g_vtblTenObj;

// FUNCTION: 00473510
int Wrap_GlobalVtbl0x28(void)
{
    int r = 0;
    if (g_vtblTenObj != 0) {
        r = g_vtblTenObj->s10();
    }
    return r;
}
