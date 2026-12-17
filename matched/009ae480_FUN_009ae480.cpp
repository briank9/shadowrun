// STATUS: 46.2% original keeps both stores after inc in separate ret blocks; ours shares a ret (jmp)
// FLAGS: /O1 /Gy
struct Ref_009ae480 {
    int f0;
    int f4;
    void FUN_009ae480(int v);
};
// FUNCTION: 009ae480
void Ref_009ae480::FUN_009ae480(int v) {
    if (f0 == v) {
        f4++;
        return;
    }
    f0 = v;
    f4 = 1;
}
