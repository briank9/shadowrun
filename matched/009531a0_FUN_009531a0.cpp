// STATUS: MATCH
// DOES: [Core] Creates a record of a zero, a reference to an object, or none, and a float at offset 0x10.
struct Src531 { int pad0; int x; };
struct Rec531 {
    int a;
    int b;
    char pad[8];
    float f;
    Rec531* Set(const Src531* s, float v);
};

// FUNCTION: 009531a0
Rec531* Rec531::Set(const Src531* s, float v) {
    a = 0;
    b = 0;
    if (s) {
        b = s->x;
        a = 0;
    } else {
        b = 0;
        a = 0;
    }
    f = v;
    return this;
}
