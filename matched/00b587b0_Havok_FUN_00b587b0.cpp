// STATUS: 3.4% Havok MI ctor: raw vtable/field stores; register roles (this in eax, owner in ecx) differ
// Havok multiple-inheritance ctor (thiscall, arg = owner, ret 4): refcount word 1 at +6, several vtable stores for
// the primary and secondary bases (literal vtable addresses), and the owner link at +0x34; when the owner has a
// nonzero word at +4, the owner's refcount word at +6 is incremented by 1.
struct MiObj {
    char raw[0x38];
    void Init(MiObj* owner);
};
// FUNCTION: 00b587b0
void MiObj::Init(MiObj* owner)
{
    MiObj* self = this;
    volatile unsigned* vw = (volatile unsigned*)self;
    *(unsigned short*)((char*)self + 6) = 1;
    vw[2] = 0xf30afc;
    vw[3] = 0xf30af0;
    vw[4] = 0xf30b14;
    vw[5] = 0xf30b08;
    vw[8] = 0;
    vw[12] = 0xfecd80;
    unsigned* w = (unsigned*)self;
    w[0] = 0xfecdd0;
    w[2] = 0xfecdc4;
    w[3] = 0xfecdb8;
    w[4] = 0xfecdac;
    w[5] = 0xfecda0;
    w[12] = 0xfecd90;
    w[13] = (unsigned)owner;
    if (owner != 0 && *(unsigned short*)((char*)owner + 4) != 0)
        *(unsigned short*)((char*)owner + 6) += 1;
}
