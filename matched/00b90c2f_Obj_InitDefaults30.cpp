// STATUS: MATCH (returns this)
// FLAGS: /O1 /Gy
struct Obj30 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    short f14;
    short f16;
    Obj30* InitDefaults();
};
// FUNCTION: 00b90c2f
Obj30* Obj30::InitDefaults()
{
    f4 = 0;
    f8 = 0;
    fc = 100;
    f10 = 0;
    f14 = 48;
    f16 = 0;
    return this;
}
