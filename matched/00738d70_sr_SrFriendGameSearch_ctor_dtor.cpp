// STATUS: MATCH
// FUNCTION: 00738d70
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
