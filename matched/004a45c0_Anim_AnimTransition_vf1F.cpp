// STATUS: MATCH
// FLAGS: /Od
// FUNCTION: 004a45c0
namespace Anim {
struct AnimTransition {
    char pad_0[0x9c];
    float field_9c;
    float vf1F();
};
}

float Anim::AnimTransition::vf1F() {
    return field_9c;
}
