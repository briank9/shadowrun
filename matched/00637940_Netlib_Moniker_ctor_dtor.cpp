// STATUS: 53.8% partial
namespace Netlib {
struct Index {
    int first, second;
};
struct Moniker {
    virtual ~Moniker();
    struct Name { char data[64]; } name;
    int reserved;
    Moniker(const Moniker& rhs) { name = rhs.name; }
};
struct UserIdentifier : Index, Moniker {
    unsigned a, b;
    UserIdentifier(const UserIdentifier* rhs);
};

// FUNCTION: 00637940
UserIdentifier::UserIdentifier(const UserIdentifier* rhs)
    : Index(*rhs), Moniker(*rhs), a(rhs->a), b(rhs->b) {}
}
