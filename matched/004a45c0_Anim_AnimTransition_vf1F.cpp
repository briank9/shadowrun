// STATUS: MATCH
// DOES: [Animation] Returns the float at offset 0x9c of the object; virtual function 31 of Anim::AnimTransition and 4 more classes.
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
