// STATUS: MATCH
// DOES: [Core] Copies 13 bytes from the argument to +0x00 and returns the object.
// NAME: Obj_Init_00bc2420
// FUNCTION: 00bc2420 ??4Rec@@QAEAAU0@ABU0@@Z
struct Rec {
    float a;
    float b;
    float c;
    unsigned char d;
    Rec& operator=(const Rec& o) {
        a = o.a;
        b = o.b;
        d = o.d;
        c = o.c;
        return *this;
    }
};
typedef Rec& (Rec::*RecAssign)(const Rec&);
RecAssign UseAssign() { return &Rec::operator=; }
