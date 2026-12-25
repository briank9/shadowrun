// STATUS: MATCH twin of 00637c70
// DOES: [Network] Creates a network user identifier from another one, with two additional values.
namespace Netlib {
struct Index {
    int first, second;
};
struct Moniker {
    virtual ~Moniker();
    struct Name { char data[64]; } name;
    int reserved;
    Moniker(const Moniker& rhs) {
        name = rhs.name;
    }
};
struct UserIdentifier : Index, Moniker {
    unsigned a, b, c, d;
    UserIdentifier(const UserIdentifier*, unsigned, unsigned);
};

// FUNCTION: 00638250
UserIdentifier::UserIdentifier(const UserIdentifier* rhs, unsigned last, unsigned first)
    : Index(*rhs), Moniker(*rhs), a(rhs->a), b(rhs->b), c(first), d(last) {}
}
