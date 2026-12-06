// STATUS: 0.0% (not yet checked)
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
    if (b == a && b18 == 0) return true;
    return false;
}
