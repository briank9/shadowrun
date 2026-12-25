// STATUS: MATCH
// NAME: Netlib::AbstractTransactionClass::AbstractTransactionClass
// DOES: [Network] Creates an object of the class Netlib::AbstractTransactionClass: sets the 32-bit value at offset 4 of the object to 0x80000000, stores the given value at offset 8 of the object.
struct Q63eb90 {
    virtual void Foo();
    int f4;
    int f8;
    Q63eb90(int a);
};

// FUNCTION: 0063eb90
Q63eb90::Q63eb90(int a) {
    f4 = 0x80000000;
    f8 = a;
}
