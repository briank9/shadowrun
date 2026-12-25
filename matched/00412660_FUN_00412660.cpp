// STATUS: MATCH
// NAME: sr::XUICommand::XUICommand_00412660
// DOES: [Menus] Creates an object of the class sr::XUICommand: sets the 32-bit value at offset 8 of the object to 4, stores the given values at offsets 4 and 8 of the object.
// FUNCTION: 00412660 ??0X@@QAE@HH@Z
struct X {
    virtual ~X() throw() {}
    int a;
    int sz;
    X(int A, int B);
};
X::X(int A, int B) {
    { int& q = sz; q = 4; }
    a = A;
    sz = B;
}
