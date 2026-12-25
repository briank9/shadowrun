// STATUS: MATCH
// DOES: [Network] Starts the network as the one that decides; calls virtual function 6.
namespace Adept {
struct Network {
    void** vftable;
    void vf02();
};
}

// FUNCTION: 004cd8e0
void Adept::Network::vf02()
{
    typedef void (__thiscall *Fn)(void*);
    ((Fn)vftable[0x18 / 4])(this);
}
