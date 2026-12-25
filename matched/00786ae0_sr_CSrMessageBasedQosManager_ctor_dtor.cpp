// STATUS: MATCH
// DOES: [Core] Constructor: runs the constructor of the base class, sets the vtable and returns the object.
// FUNCTION: 00786ae0
struct CSRScoreBoardBase {
    CSRScoreBoardBase();
    virtual void b0();
};

struct CSRScoreBoardList1 : CSRScoreBoardBase {
    CSRScoreBoardList1();
    virtual void b0();
};

CSRScoreBoardList1::CSRScoreBoardList1()
{
}
