// STATUS: MATCH
// NAME: DirectX::StaticVB::StaticVB
// DOES: [Rendering] Creates an empty vertex buffer object for a number of vertices of one size.
// thiscall(short, char): vptr, +4 = 0, +8 = 1, +0xc = short arg, +0xe = 0 (short), +0x10 = char arg.
struct Rec38aa0 {
    virtual ~Rec38aa0() throw();
    int m4;
    int m8;
    short m_c;
    short m_e;
    char m10;
    Rec38aa0(short a, char b);
};

// FUNCTION: 00538aa0
Rec38aa0::Rec38aa0(short a, char b) : m4(0), m8(1), m_c(a), m_e(0), m10(b) {}
