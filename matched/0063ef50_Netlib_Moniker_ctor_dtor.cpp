// STATUS: MATCH
// DOES: [Network] Creates a copy of the network address of a machine.
namespace Netlib {
struct NameBase {
    virtual void vf00();
    char name[64];
};
struct NetworkAddress453ee0 {
    char data[0x6c];
    NetworkAddress453ee0(const NetworkAddress453ee0&);
};
struct Record : NameBase {
    virtual void vf00();
    NetworkAddress453ee0 moniker;
    unsigned lo, hi;
    Record(const Record& src);
};

// FUNCTION: 0063ef50
Record::Record(const Record& src)
    : NameBase(src), moniker(src.moniker), lo(src.lo), hi(src.hi)
{
}
}
