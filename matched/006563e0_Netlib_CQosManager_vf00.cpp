// STATUS: MATCH
// NAME: Netlib::CQosManager::IsDone
// DOES: [Network] Returns whether the connection test to a match has ended (state 4 or 5); false when there is no such test. Virtual function 0 of Netlib::CQosManager.
int __stdcall Net_FindPeerByAddress_00655550(unsigned h);
namespace Netlib {
struct CQosManager { bool vf00(unsigned h); };
}
// FUNCTION: 006563e0
bool Netlib::CQosManager::vf00(unsigned h) {
    int p = Net_FindPeerByAddress_00655550(h);
    if (p != 0) {
        unsigned t = *(unsigned*)(p + 0x54);
        if (t == 4 || t == 5) return true;
    }
    return false;
}
