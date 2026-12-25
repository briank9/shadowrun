// STATUS: MATCH
// NAME: Anim::AnimState::BlocksState
// DOES: [Animation] Returns whether this animation state keeps another one from replacing it: its priority is higher, or equal while the flag at offset 0x18 is not set.
namespace Anim {
struct AnimTransHolderState {
    char pad_0[0x14]; int f14; unsigned char b18;
    bool vf1C(AnimTransHolderState* other);
};
}
// FUNCTION: 004a3970
bool Anim::AnimTransHolderState::vf1C(AnimTransHolderState* other) {
    int a = other->f14;
    int b = f14;
    if (a < b) return true;
    if (b18 == 0) {
        if (b == a) return true;
    }
    return false;
}
