// STATUS: MATCH
// DOES: [Network] Tells LIVE the player limit of the match when this machine is the host.
// NAME: PCNetwork::GameConnection::UpdateLiveSession
namespace AK { namespace SoundEngine { void CancelBankCallbackCookie_dup(void* p); } }

namespace Netlib {
struct DyconetConnection {
    void vf10();
};
}

struct SessionObj {
    void ModifySession(unsigned char v);
};

namespace PCNetwork {
struct GameConnection : Netlib::DyconetConnection {
    char pad_0[0xa94];
    SessionObj* f_a94;
    char pad_a98[0x1140 - 0xa98];
    unsigned char f1140;
    unsigned char GetFlagAF8();
    void vf10();
};
}

// FUNCTION: 00680d00
void PCNetwork::GameConnection::vf10() {
    Netlib::DyconetConnection::vf10();
    if (GetFlagAF8() != 0) {
        f_a94->ModifySession(f1140);
    }
    AK::SoundEngine::CancelBankCallbackCookie_dup(this);
}
