// STATUS: MATCH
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
