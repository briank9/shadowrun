// FUNCTION: 006adb50
struct Component {
    unsigned char pad0[0x190];
    unsigned char flags;
    unsigned char pad1[0x77];
    float val;
    bool vf1D();
};
bool Component::vf1D() {
    if ((flags & 1) && val < 1.0f) return false;
    return true;
}
