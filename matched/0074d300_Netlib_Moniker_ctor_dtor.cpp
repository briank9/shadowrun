// STATUS: MATCH
// DOES: [Network] Copies a request that holds two user ids, keys and a network address.
// NAME: PartyRequest_CopyConstruct
// Compiler-shaped copy constructor of a Netlib record holding two UserIdentifiers, a KeyPair,
// two short-array blobs, a sub-object with its own copy ctor (0x63ef50) and a trailing byte.
namespace Netlib {

struct Id {
    __int64 v;
};

struct Moniker {
    virtual void vf0();
    char name[0x40];
};

struct UserIdentifier : Id, Moniker {
    virtual void vf0();
};

struct KeyPair : Moniker {
    virtual void vf0();
};

struct S10 { short s[5]; };
struct S18 { short s[9]; };

struct Sub {
    int d[0xb8 / 4];
    Sub(const Sub& o);
};

struct Record {
    UserIdentifier u1;   // 0x00
    UserIdentifier u2;   // 0x50
    KeyPair kp;          // 0xa0
    S10 a;               // 0xe4
    S18 b;               // 0xee
    Sub sub;             // 0x100
    char c;              // 0x1b8
    Record(const Record& o);
};

// FUNCTION: 0074d300
Record::Record(const Record& o)
    : u1(o.u1), u2(o.u2), kp(o.kp), a(o.a), b(o.b), sub(o.sub), c(o.c) {}

}
