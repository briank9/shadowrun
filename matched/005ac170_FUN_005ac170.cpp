// STATUS: MATCH
// NAME: gaia::Condition_Exist::Condition_Exist
// DOES: [Core] Creates an object of the class gaia::Condition_Exist: runs the constructor of gaia::Condition and sets the start values at offsets 0x69 and 0x68.
struct Base5 {
    Base5(void* a);
    virtual void Vf0();
};
struct Derived5 : Base5 {
    virtual void Vf0();
    virtual void Vf1();
    unsigned char pad[0x68 - 4];
    unsigned char f68;
    unsigned char f69;
    Derived5(void* a);
};
// FUNCTION: 005ac170
Derived5::Derived5(void* a) : Base5(a) {
    f69 = 0;
    f68 = 1;
}
