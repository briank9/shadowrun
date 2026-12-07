// STATUS: 75.0% vtable call and import ok; original does the sete before the field store (ours stores first)
int __stdcall Ordinal_23(int a, int b, int c);
struct WOrdObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    int pad_04[7];
    int field_20;
    bool w_Ordinal_23();
};
// FUNCTION: 00a51480
bool WOrdObj::w_Ordinal_23() {
    s3();
    int r = Ordinal_23(2, 1, 0);
    field_20 = r;
    return r == -1;
}
