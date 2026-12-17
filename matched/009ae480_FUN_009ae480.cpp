// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
