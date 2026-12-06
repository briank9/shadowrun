// STATUS: MATCH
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
