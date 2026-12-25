// STATUS: MATCH
// NAME: PCNetwork::GameConnection::ClearDistributedState
// DOES: [Network] Clears the shared data of a match; virtual function 23 of PCNetwork::GameConnection.
namespace Netlib {
struct DyconetConnection {
    void vf17();
};
}

struct PCNetwork_Obj_InitFields {
    void InitDefaultFields();
};

namespace PCNetwork {
struct GameConnection : Netlib::DyconetConnection {
    void vf17();
};
}

// FUNCTION: 0x00681060
void PCNetwork::GameConnection::vf17()
{
    Netlib::DyconetConnection::vf17();
    reinterpret_cast<PCNetwork_Obj_InitFields*>(reinterpret_cast<char*>(this) + 0xfb8)->InitDefaultFields();
}
