// STATUS: 3.2% original copies this to eax and zeroes via ecx (mov eax,ecx; xor ecx,ecx); ours zeroes via eax; flags /O1 and reordering did not help
// FUNCTION: 00b90c2f
struct Obj30 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    short f14;
    short f16;
    void __thiscall InitDefaults();
};
void Obj30::InitDefaults()
{
    f4 = 0;
    f8 = 0;
    fc = 100;
    f10 = 0;
    f14 = 48;
    f16 = 0;
}
