// STATUS: MATCH
// NAME: Anim::AnimState::GetFlagStrength
// DOES: [Animation] Returns 1 when the flag at offset 0xb of an animation state is set, else 0.
namespace Anim {
struct AnimTransHolderState {
    char pad_0[7];
    unsigned char byte_0b;
    virtual float vf19();
};
}
// FUNCTION: 004a39a0
float Anim::AnimTransHolderState::vf19() {
    if (byte_0b != 0) return 1.0f;
    return 0.0f;
}
