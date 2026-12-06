// STATUS: MATCH
// FUNCTION: 00681080
namespace Netlib {
struct DyconetConnection {
    char pad_0[0xfb8];
    void vf16(int p);
};
}

struct StatePacketBuilder {
    void Build(int p);
};

namespace PCNetwork {
struct GameConnection : Netlib::DyconetConnection {
    StatePacketBuilder builder;
    void vf16(int p);
};

void GameConnection::vf16(int p) {
    Netlib::DyconetConnection::vf16(p);
    builder.Build(p);
}
}
