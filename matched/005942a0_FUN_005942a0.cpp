// STATUS: MATCH
// DOES: [AI] Creates an empty cell record: the links are marked as unused and everything else is zero.
// Constructor: zeroes the 16-bit header fields (the a6 field sits after the first member group),
// then runs the out-of-line constructors of the two sub-objects.
struct Sub8 { int d[8]; Sub8() throw(); };
struct Sub28 { int d[2]; Sub28() throw(); };
struct Head { unsigned short a0, a2, a4; Head() throw() : a0(0), a2(0), a4(0) {} };
struct Six { unsigned short a6; Six() throw() : a6(0) {} };
struct Obj {
    Head h;
    Six s;
    Sub8 m8;
    Sub28 m28;
    Obj() throw();
};

// FUNCTION: 005942a0
Obj::Obj() throw()
{
}
