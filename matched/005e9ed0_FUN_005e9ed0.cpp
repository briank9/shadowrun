// STATUS: MATCH
// FUNCTION: 005e9ed0
struct Flags4 {
    unsigned int f0 : 1;
    unsigned int f1 : 1;
    unsigned int f2 : 1;
    unsigned int f3 : 1;
    Flags4* Set4(bool a, bool b, bool c, bool d);
};
Flags4* Flags4::Set4(bool a, bool b, bool c, bool d) {
    f3 = d; f2 = c; f1 = b; f0 = a;
    return this;
}
