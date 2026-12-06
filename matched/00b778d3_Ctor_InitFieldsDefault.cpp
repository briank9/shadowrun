// STATUS: 3.0% zero-store ordering differs: original keeps this in eax and zero in ecx (mov eax,ecx; xor ecx,ecx), ours uses zero in eax
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b778d3
struct FieldBlock {
    int pad_0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    void Ctor_InitFieldsDefault();
};

void FieldBlock::Ctor_InitFieldsDefault() {
    int z = 0;
    f4 = 2;
    f8 = z;
    f1c = z;
    fc = z;
    f10 = z;
    f14 = z;
    f18 = z;
    f20 = z;
}
