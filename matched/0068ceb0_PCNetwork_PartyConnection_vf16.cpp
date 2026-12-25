// STATUS: MATCH
// NAME: PCNetwork::PartyConnection::CollectFullState
// DOES: [Network] Collects all shared data of a party for a new player; virtual function 22 of PCNetwork::PartyConnection.
// FUNCTION: 0068ceb0
namespace Netlib {
struct DyconetConnection {
    char pad_0[0xf88];
    void vf16(int p);
};
}

struct SessionStateBuilder {
    void Build(int p);
};

namespace PCNetwork {
struct PartyConnection : Netlib::DyconetConnection {
    SessionStateBuilder builder;
    void vf16(int p);
};

void PartyConnection::vf16(int p) {
    Netlib::DyconetConnection::vf16(p);
    builder.Build(p);
}
}
