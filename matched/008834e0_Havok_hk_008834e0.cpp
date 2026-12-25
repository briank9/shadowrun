// STATUS: MATCH
// DOES: [Magic] Creates a record of a reference to an object, or none, a zero, a flag that is on and a float.
struct Inner {
    int m0;
    int m4;
};
struct Obj {
    int m0;
    int m4;
    unsigned char m8;
    float mc;
    Obj(Inner* in, float f);
};
// FUNCTION: 008834e0
Obj::Obj(Inner* in, float f) {
    m0 = 0;
    if (in) {
        m0 = in->m4;
    } else {
        m0 = 0;
    }
    m4 = 0;
    m8 = 1;
    mc = f;
}
