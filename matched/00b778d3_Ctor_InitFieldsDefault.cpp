// STATUS: MATCH
// FLAGS: /O1 /Gy
struct FieldBlock {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    FieldBlock* Ctor_InitFieldsDefault();
};

// FUNCTION: 00b778d3
FieldBlock* FieldBlock::Ctor_InitFieldsDefault()
{
    f4 = 2;
    f8 = 0;
    f1c = 0;
    fc = 0;
    f10 = 0;
    f14 = 0;
    f18 = 0;
    f20 = 0;
    return this;
}
