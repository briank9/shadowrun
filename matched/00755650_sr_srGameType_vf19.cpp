// STATUS: MATCH
// DOES: [Network] Returns the unique id of the running match, or zeros without a network match.
// NAME: sr::srGameType::GetGameId
void Network_Lock();
void Network_CheckLockHoldTime();
struct NetworkGuard {
    NetworkGuard() { Network_Lock(); }
    ~NetworkGuard() { Network_CheckLockHoldTime(); }
};

struct Vec4i {
    int a, b, c, d;
    Vec4i() : a(0), b(0), c(0), d(0) {}
};
struct Vec4Src {
    Vec4i Get_Vec4FromFields() const;
};
struct Network {
    char pad00[0x68];
    int state;
    Vec4Src* source();
};
extern Network g_network;
namespace sr {
struct srGameType {
    virtual Vec4i vf19();
};
}

// FUNCTION: 00755650
Vec4i sr::srGameType::vf19() {
    NetworkGuard guard;
    if (g_network.state != 7)
        return Vec4i();
    Vec4Src* source = g_network.source();
    return source->Get_Vec4FromFields();
}
