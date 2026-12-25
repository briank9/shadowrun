// STATUS: MATCH
// NAME: gaia::State_nullUpper::State_nullUpper
// DOES: [AI] Creates the empty AI state for the upper half of the body.
struct Base99 {
    virtual void vf0();
    char pad_4[0x20];
    Base99(int a);
};
struct Mid99 : Base99 {
    int f24;
    char p28[4];
    float f2c;
    char p30[4];
    int f34;
    Mid99(int a) : Base99(a) { f24 = 0; f34 = 0; }
};
struct Obj99 : Mid99 {
    virtual void vf0();
    Obj99(int a);
};

// FUNCTION: 00599f90
Obj99::Obj99(int a) : Mid99(a)
{
    f2c = 0.0f;
}
