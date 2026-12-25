// STATUS: MATCH
// NAME: PCNetwork::GameConnection::Leave
// DOES: [Network] Leaves a match; sets the round back first when the flag at offset 0x1152 is set; virtual function 5 of PCNetwork::GameConnection.
namespace Netlib {
struct DyconetConnection {
    void vf05(int x);
};
}

namespace PCNetwork {
struct GameConnection : Netlib::DyconetConnection {
    char pad_0[0x1152];
    char flag_1152;
    void ResetRoundState();
    void vf05(int x);
};

// FUNCTION: 00682d60
void GameConnection::vf05(int x)
{
    if (flag_1152 != 0) {
        ResetRoundState();
    }
    Netlib::DyconetConnection::vf05(x);
}
}
