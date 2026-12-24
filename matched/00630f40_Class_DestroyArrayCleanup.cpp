// STATUS: MATCH
// DOES: [Network] Destroys the object that holds the network ports and connections.
// NAME: Netlib::NetworkManager::~NetworkManager
// Implicit destructor of a big class: members A (+0xac), B (+0xb8), B (+0xa928), C[4] (+0x15198).
// Members read from the EH unwind map (FuncInfo 0x1066858): 0x65eb00 / 0x663d00 / 0x663d00, array dtor 0x667020.
struct A {               // 0xc bytes
    int d[3];
    ~A();                // 0x65eb00
};
struct B {               // 0xa870 bytes
    int d[0xa870 / 4];
    ~B();                // 0x663d00
};
struct C {               // 0xab020 bytes
    int d[0xab020 / 4];
    ~C();                // 0x667020
};

struct Big {
    int pad_0[0xac / 4];
    A a;                 // +0xac
    B b1;                // +0xb8
    B b2;                // +0xa928
    C c[4];              // +0x15198
    ~Big();
};

// FUNCTION: 00630f40
Big::~Big() {}
