// STATUS: MATCH
// NAME: sr::ComboSlot::ComboSlot
// DOES: [Animation] Creates an object of the class sr::ComboSlot: runs the constructor of the base class and sets the start values of its 5 fields.
struct Base8c0080 {
    virtual ~Base8c0080();
    Base8c0080(int p);
};
struct D8c0080 : Base8c0080 {
    virtual ~D8c0080();
    char pad_4[4];
    float f8;
    float fc;
    float f10;
    int f14;
    float f18;
    D8c0080(int p);
};

// FUNCTION: 008c0080
D8c0080::D8c0080(int p) : Base8c0080(p) {
    f8 = 0.0f;
    fc = 0.0f;
    f10 = 1.0f;
    f18 = 0.0f;
    f14 = 0;
}
