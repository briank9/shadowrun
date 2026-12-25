// STATUS: MATCH
// NAME: PCNetwork::PartyConnection::ClearDistributedState
// DOES: [Network] Clears the shared data of a party; virtual function 23 of PCNetwork::PartyConnection.
namespace Netlib {
struct DyconetConnection {
    void vf17();
};
}

struct PCNetwork_Ctor_NetState {
    void ResetNetState();
};

namespace PCNetwork {
struct PartyConnection : Netlib::DyconetConnection {
    void vf17();
};
}

// FUNCTION: 0x0068ce90
void PCNetwork::PartyConnection::vf17()
{
    Netlib::DyconetConnection::vf17();
    reinterpret_cast<PCNetwork_Ctor_NetState*>(reinterpret_cast<char*>(this) + 0xf88)->ResetNetState();
}
