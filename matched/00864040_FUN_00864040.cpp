// STATUS: MATCH
// NAME: sr::AntiMagicTech::AntiMagicTech
// DOES: [Tech] Creates an object of the class sr::AntiMagicTech: runs the constructor of sr::Tech and sets the start values at offsets 0x54, 0x48, 0x4c and 0x50.
// Derived ctor: base ctor call (thiscall, 1 int arg), then vptr, +0x54 = 0, +0x48/+0x4c = 0.0f, byte +0x50 = 1.
struct Base864040 {
    Base864040(int a);
    virtual void b0();
};
struct Derived864040 : Base864040 {
    char pad_4[0x44];
    float f48;
    float f4c;
    unsigned char b50;
    int i54;
    Derived864040(int a);
    virtual void d0();
};
// FUNCTION: 00864040
Derived864040::Derived864040(int a) : Base864040(a)
{
    i54 = 0;
    f48 = 0.0f;
    f4c = 0.0f;
    b50 = 1;
}
