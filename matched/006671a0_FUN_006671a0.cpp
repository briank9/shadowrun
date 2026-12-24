// STATUS: MATCH
// DOES: [Network] Creates a group of 18 connections that share one network port.
// NAME: Netlib::Trunk::Trunk
struct Obj;
struct Elem {
    char pad_0[0x4c];
    Obj* owner;
    char rest[0x9800 - 0x50];
    Elem() throw();
    ~Elem() throw();
};
struct Base0 {
    int p0;
    int v4;
    unsigned v8;
    int p3;
    Base0() throw() {
        int& q = v4; q = 4;
        unsigned& r = v8; r = 0x80000000;
    }
};
struct Obj : Base0 {
    Elem arr[0x12];
    unsigned char b10;
    char pad_ab011[7];
    unsigned char b18;
    unsigned char b19;
    Obj();
};
// FUNCTION: 006671a0
Obj::Obj() {
    for (int i = 0; i < 0x12; i++) arr[i].owner = this;
    b10 = 0;
    b18 = 0;
    b19 = 0;
}
