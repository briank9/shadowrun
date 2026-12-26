// STATUS: MATCH
// DOES: [Network] Closes the present connection and creates a new TCP socket; returns whether that failed.
// NAME: hkBsdSocket_createSocket
int __stdcall Ordinal_23(int a, int b, int c);
struct WOrdObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    int pad_04[7];
    int field_20;
    int w_Ordinal_23();
};
// FUNCTION: 00a51480
int WOrdObj::w_Ordinal_23() {
    s3();
    field_20 = Ordinal_23(2, 1, 0);
    return field_20 == -1;
}
