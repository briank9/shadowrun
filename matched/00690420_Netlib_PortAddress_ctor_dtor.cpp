// STATUS: MATCH (base ctor stores in body with ref-form on a8/c; 0xf0f4ec is an address (extern symbol))
// DOES: [Network] Creates the message that a machine has joined the party.
// NAME: PCNetwork::PartyMemberJoinAcknowledgeMessage::PartyMemberJoinAcknowledgeMessage
extern int g_PortAddrInit_193f758;
extern char g_f0f4ec;
namespace Netlib {
struct PortAddrBase {
    int a4;
    int a8;
    unsigned c;
    int d10;
    unsigned d14;
    int d18;
    unsigned char b1c;
    char pad[0x5c - 0x20];
    unsigned d5c;
    int d60;
    unsigned d64;
    PortAddrBase() { a4 = g_PortAddrInit_193f758; { int& q = a8; q = 0; } { unsigned& q = c; q = 0x80000000; } d10 = 0; d14 = 0x80000000; b1c = 0; d18 = (int)&g_f0f4ec; d5c = 0x80000000; d60 = 0; d64 = 0x80000000; }
};
struct PortAddress : PortAddrBase {
    virtual ~PortAddress() {}
    PortAddress();
};
}
// FUNCTION: 00690420 ??0PortAddress@Netlib@@QAE@XZ
Netlib::PortAddress::PortAddress() {}
