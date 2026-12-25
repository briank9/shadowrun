// STATUS: MATCH (100.0% byte-identical)
// NAME: PCNetwork::PartyInformKickMessage::PartyInformKickMessage
// DOES: [Network] Creates an empty message that tells a player that they were removed from the party.
// FUNCTION: 0068f7c0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <string.h>
struct __declspec(novtable) B40 {
    virtual void Vf();
    int a; int b; int c;
    B40(int x, int y) : a(x), b(y), c(0) {}
};
struct Ctor40 : B40 {
    unsigned data[16];
    Ctor40(int x, int y);
    virtual void Vf();
};
Ctor40::Ctor40(int x, int y) : B40(x, y) { memset(data, 0, sizeof(data)); }
void Ctor40::Vf() {}
