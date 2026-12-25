// STATUS: MATCH
// NAME: sr::State_Pursuit::State_Pursuit
// DOES: [AI] Creates an object of the class sr::State_Pursuit: runs the constructor of gaia::State and sets the start values at offsets 0x24, 0x34 and 0x2c.
// Derived ctor: base ctor call (thiscall, 1 int arg), then field stores (+0x24, +0x34, vptr, +0x2c = 1.0f).
struct Base841bc0 {
    Base841bc0(int a);
    virtual void b0();
};
struct Derived841bc0 : Base841bc0 {
    char pad_4[0x20];
    int f24;
    char pad_28[4];
    float f2c;
    char pad_30[4];
    int f34;
    Derived841bc0(int a);
    virtual void d0();
};
// FUNCTION: 00841bc0
Derived841bc0::Derived841bc0(int a) : Base841bc0(a)
{
    f24 = 1;
    f34 = 1;
    f2c = 1000.0f;
}
