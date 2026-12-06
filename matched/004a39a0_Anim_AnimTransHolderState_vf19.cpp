// STATUS: MATCH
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
