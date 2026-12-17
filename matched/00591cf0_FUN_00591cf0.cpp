// STATUS: 68.4% - same bytes as 00439ff0 family; load order of out and this->f8 differs
struct PP { int a; int b; };
struct QQ {
    char pad_0[8];
    int f_8;
    void FUN_00591cf0(PP* out) const;
};
// FUNCTION: 00591cf0
void QQ::FUN_00591cf0(PP* out) const {
    out->a = f_8;
    out->b = 0;
}
