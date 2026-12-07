// STATUS: 0.0 pending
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
    VirtFn_0x1a8 f = (VirtFn_0x1a8)vftable[0x1a8 / 4];
    char c = f(this);
    if (c == 0) {
        int v = field_a8;
        if (v != 2) return v == 5;
    }
    return true;
}
