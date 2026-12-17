// STATUS: MATCH (FLAGS /O1 /Gy (library region))
// FLAGS: /O1 /Gy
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
