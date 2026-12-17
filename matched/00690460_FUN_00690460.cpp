// STATUS: 91.5% ctor store order: original zeroes ecx before the a8 store and stores ac after it (xor hoisted); not reproduced
extern int g_obj_f1c910;
struct Data {
    int a4;
    int a8;
    int ac;
    Data(int x, int y);
};
struct Outer : Data {
    virtual void vf0();
    void* p10;
    char c14;
    char pad_15[0x3f];
    int d54;
    Outer(int x, int y);
};

Data::Data(int x, int y)
{
    a4 = x;
    ac = 0;
    a8 = y;
}

// FUNCTION: 00690460
Outer::Outer(int x, int y) : Data(x, y)
{
    d54 = 0x80000000;
    c14 = 0;
    p10 = &g_obj_f1c910;
}
