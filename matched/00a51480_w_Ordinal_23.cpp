// STATUS: MATCH (int return and compare before storing field_20 under /O2 /Gy)
// FLAGS: /O2 /Gy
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
    int r = Ordinal_23(2, 1, 0);
    int bad = (r == -1);
    field_20 = r;
    return bad;
}
