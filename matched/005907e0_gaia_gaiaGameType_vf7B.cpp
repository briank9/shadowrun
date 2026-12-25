// STATUS: MATCH
// DOES: [Game modes] Returns whether virtual function 106 returns true or the match is in the state 2 or 5; virtual function 123 of gaia::gaiaGameType.
namespace gaia {
struct gaiaGameType {
    void** vftable;
    char pad_4[0xa4];
    int field_a8;
    bool vf7B();
};
}
typedef char (__thiscall *VirtFn_0x1a8)(void* self);
// FUNCTION: 005907e0
bool gaia::gaiaGameType::vf7B() {
    char c = ((VirtFn_0x1a8)vftable[0x1a8 / 4])(this);
    if (c != 0) return true;
    if (field_a8 == 2) return true;
    if (field_a8 != 5) return false;
    return true;
}
