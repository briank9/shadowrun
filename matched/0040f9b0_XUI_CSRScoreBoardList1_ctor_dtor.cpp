// STATUS: MATCH
// FUNCTION: 0040f9b0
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
