// STATUS: 68.4% - original loads the out pointer into eax before this->f8 into ecx; ours loads f8 first
struct PP { int a; int b; };
struct QQ {
    char pad_0[8];
    int f_8;
    void FUN_00439ff0(PP* out) const;
};
// FUNCTION: 00439ff0
void QQ::FUN_00439ff0(PP* out) const {
    out->a = f_8;
    out->b = 0;
}
