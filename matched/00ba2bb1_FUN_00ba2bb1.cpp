// STATUS: 38.7% original keeps &dc in eax (lea) with arg in edx, or [b8],-1 RMW; ours mov imm and arg in eax
struct Obj2bb1 {
    char pad_0[0xb8];
    int f_b8;
    char pad_bc[0x20];
    int dc;
    void SetDc(int v);
};
// FUNCTION: 00ba2bb1
void Obj2bb1::SetDc(int v) {
    if (dc != v) {
        f_b8 |= -1;
        dc = v;
    }
}
