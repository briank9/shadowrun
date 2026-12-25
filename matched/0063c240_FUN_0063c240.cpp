// STATUS: MATCH (unlisted_5317: conditional member init, byte flag cleared, vptr last, returns this)
// NAME: Netlib::DyconetConnectionIdentifier::DyconetConnectionIdentifier_Random
// DOES: [Network] Creates a connection identifier, with a random 64-bit number when the argument is true.
struct Sub { int pad_0; void Init(); };
struct Y {
    void* vptr;
    unsigned char f4;
    char pad_5[0x43];
    Sub s48;
    Y* ctor_dtor(bool b);
};
extern char Y_0063c240_vftable;

// FUNCTION: 0063c240
Y* Y::ctor_dtor(bool b)
{
    if (b) s48.Init();
    f4 = 0;
    vptr = &Y_0063c240_vftable;
    return this;
}
