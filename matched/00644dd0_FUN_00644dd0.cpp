// STATUS: MATCH
// NAME: Netlib::DyconetHiveTransactionRequestMessage::DyconetHiveTransactionRequestMessage
// DOES: [Network] Creates an empty message with a request to change shared data.
// ctor: non-polymorphic base M stores its ints before the vptr, body zeroes f_10
struct Poly { virtual void f(); };
struct M {
    int f_4;
    int f_8;
    int f_c;
    M(int x, int y) { f_4 = x; f_8 = y; f_c = 0; }
};
struct D : Poly, M {
    int f_10;
    D(int x, int y);
};
// FUNCTION: 00644dd0
D::D(int x, int y) : M(x, y) { f_10 = 0; }
