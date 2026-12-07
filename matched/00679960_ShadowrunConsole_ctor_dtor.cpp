// STATUS: MATCH
// FUNCTION: 00679960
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
