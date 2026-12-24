// STATUS: MATCH
// DOES: [Network] Prepares the question to the host of a found match.
// NAME: Netlib::CMessageBasedQosProber::Init
void Network_Lock();
void Network_CheckLockHoldTime();
struct NetworkGuard {
    NetworkGuard() { Network_Lock(); }
    ~NetworkGuard() { Network_CheckLockHoldTime(); }
};

namespace Netlib {
struct Addr10 { unsigned char kind, pad; short data[4]; };
struct Addr18 { unsigned char kind, pad; short data[8]; };
struct Keypair {
    virtual void generate();
    char key[64];
    Addr10 first;
    Addr18 second;
    void reset() {
        first.kind = 1;
        second.kind = 1;
    }
    Keypair& operator=(const Keypair& src) {
        key[0] = 0;
        first = src.first;
        second = src.second;
        return *this;
    }
};
struct Connection {
    char pad[0x1ac];
    Keypair address;
};
struct CMessageBasedQosProber {
    char pad[0xc];
    Keypair pair;
    char pad6c[12];
    Connection* volatile connection;
    int count;
    bool started, done;
    bool vf00(Connection* c);
};
}

// FUNCTION: 006542f0
bool Netlib::CMessageBasedQosProber::vf00(Connection* c) {
    NetworkGuard guard;
    connection = c;
    bool valid = c != 0;
    done = false;
    started = false;
    count = 0;
    pair.reset();
    if (valid)
        pair = connection->address;
    return valid;
}
