// STATUS: MATCH
// DOES: [Network] Creates an order to add a player of this machine to a LIVE session or remove him.
// NAME: GameSession::PlayerOrder::PlayerOrder_Local
extern char Netlib_UserIdentifier_inner_vftable;

namespace Netlib {
struct UserIdentifier {
    void* vftable;       // +0x00
    int name;            // +0x04
    void* innerVt;       // +0x08
    char flag;           // +0x0c
    char pad_d[0x50 - 0x0d];
    void* vt50;          // +0x50
    int n54;             // +0x54
    UserIdentifier* Init(const int* p2, void* p3);
};
}

// FUNCTION: 00634e00
Netlib::UserIdentifier* Netlib::UserIdentifier::Init(const int* p2, void* p3) {
    volatile int* first = (volatile int*)&name;
    *first = 4;
    vt50 = 0;
    n54 = 0x80000000;
    *(volatile char*)&flag = 0;
    const int* q = p2;
    innerVt = &Netlib_UserIdentifier_inner_vftable;
    name = *q;
    vftable = p3;
    return this;
}
