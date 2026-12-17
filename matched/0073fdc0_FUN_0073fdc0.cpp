// STATUS: MATCH (callees are thiscall members on p (this passed as stack arg))
struct Obj73 {
    char pad_0[4];
    int f4;        // +0x4
    void __thiscall Obj73_A73fdc0(Obj73* self, int n);
    void __thiscall Obj73_B73fdc0(Obj73* self, int n);
    void D(Obj73* p);
};

// FUNCTION: 0073fdc0
void Obj73::D(Obj73* p) {
    if (p->f4 == 2) p->Obj73_A73fdc0(this, 0x20);
    else p->Obj73_B73fdc0(this, 0x20);
}
