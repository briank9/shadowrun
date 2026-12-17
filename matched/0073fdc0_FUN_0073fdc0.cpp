// STATUS: 29.0% original loads p into ecx and copies this to eax (mov eax,ecx); ours loads p into eax. Tried fastcall, Tn, volatile, early return, /O1 /Gy.
struct Obj73 {
    char pad_0[4];
    int f4;        // +0x4
    void D(Obj73* p);
};
void __stdcall Obj73_A73fdc0(Obj73* self, int n);
void __stdcall Obj73_B73fdc0(Obj73* self, int n);

// FUNCTION: 0073fdc0
void Obj73::D(Obj73* p) {
    if (p->f4 == 2) Obj73_A73fdc0(this, 0x20);
    else Obj73_B73fdc0(this, 0x20);
}
