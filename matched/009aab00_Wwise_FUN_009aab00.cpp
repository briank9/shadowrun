// STATUS: 46.2%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Base {
    int pad[3];
    virtual void v0();
    Base(unsigned int id);
};
struct Flags {
    unsigned int bits;
    Flags() { bits &= 0xffff0000u; }
};
struct Derived : Base {
    int f10;
    int f14;
    int f18;
    int f1c;
    Flags f20;
    int f24;
    unsigned char f28;
    Derived(unsigned int id);
    virtual void v0();
};
// FUNCTION: 009aab00
Derived::Derived(unsigned int id) : Base(id)
{
    f10 = 0;
    f14 = 0;
    f18 = 0;
    f1c = 0;
    f24 = 0;
    f28 = 0;
}
