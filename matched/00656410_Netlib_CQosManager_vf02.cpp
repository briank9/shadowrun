// STATUS: MATCH
// DOES: [Network] Returns whether there is a connection test to the given match; virtual function 2 of Netlib::CQosManager.
int __stdcall Net_FindPeerByAddress_00655550(unsigned int addr);

namespace Netlib {
struct CQosManager {
    bool vf02(unsigned int addr);
};
}

// FUNCTION: 00656410
bool Netlib::CQosManager::vf02(unsigned int addr)
{
    if (Net_FindPeerByAddress_00655550(addr) == 0) return false;
    return true;
}
