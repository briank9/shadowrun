// STATUS: pending
// DOES: [Network] Creates the address of a port: a number, a pair of numbers and one more number.
// NAME: Netlib::TrunkPortAddress::TrunkPortAddress_00666f80
// FUNCTION: 00666f80
struct Base {
    virtual ~Base();
    unsigned char m_04;
    Base() : m_04(0) {}
};
struct Pair { int x; int y; };
struct Obj : Base {
    char pad08[0x3c];
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    Obj(const int& a, const Pair& b, const int& c);
};
Obj::Obj(const int& a, const Pair& b, const int& c) : Base() {
    m_44 = a;
    m_48 = b.x;
    m_4c = b.y;
    m_50 = c;
}
