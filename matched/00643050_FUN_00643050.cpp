// STATUS: MATCH
// NAME: Netlib::StartReplicationResponseMessage::StartReplicationResponseMessage
// DOES: [Network] Creates an empty answer to a request to start sharing data.
// derived ctor D(int x, int y): non-polymorphic base M holds the stores before the vptr, body sets the rest
struct __declspec(novtable) M {
    int f_4;
    int f_8;
    int f_c;
    M(int x, int y) { f_4 = x; f_8 = y; f_c = 0; }
};
struct Poly { virtual void f(); };
struct D : Poly, M {
    int f_10;
    int f_14;
    D(int x, int y);
};
// FUNCTION: 00643050
D::D(int x, int y) : M(x, y) { f_10 = 0; f_14 = 0x80000000; }
