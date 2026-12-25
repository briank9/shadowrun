// STATUS: MATCH
// NAME: Netlib::PipeMessage::PipeMessage_0063c360
// DOES: [Core] Creates an object of the class Netlib::PipeMessage: stores the given value at offset 4 of the object, sets the 32-bit values at offsets 8 and 0xc of the object to zero.
extern char unlisted_4846_vt_0063c360;
struct S0063c360 {
    void* vt;
    int f4;
    int f8;
    int fc;
    S0063c360* Init(int x);
};
// FUNCTION: 0063c360
S0063c360* S0063c360::Init(int x) {
    f4 = x;
    vt = &unlisted_4846_vt_0063c360;
    f8 = 0;
    fc = 0;
    return this;
}
