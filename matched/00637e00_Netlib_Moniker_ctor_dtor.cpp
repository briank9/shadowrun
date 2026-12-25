// STATUS: MATCH (3-arg UserIdentifier(rhs, a_, b_) ctor matches ret 0xc and 78/78B)
// DOES: [Network] Creates a user identifier from another one and two more numbers.
namespace Netlib {
struct Index { int first, second; };
struct Moniker {
    virtual ~Moniker();
    struct Name { char data[64]; } name;
    int reserved;
    Moniker(const Moniker& rhs) { name = rhs.name; }
};
struct UserIdentifier : Index, Moniker {
    unsigned a, b;
    UserIdentifier(const UserIdentifier* rhs, const unsigned* a_, const unsigned* b_);
};
// FUNCTION: 00637e00
UserIdentifier::UserIdentifier(const UserIdentifier* rhs, const unsigned* a_, const unsigned* b_)
    : Index(*rhs), Moniker(*rhs), a(*a_), b(*b_) {}
}
