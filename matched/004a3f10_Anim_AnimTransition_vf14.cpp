// STATUS: MATCH
// DOES: [Animation] Returns how much time of an animation change is left, or the fixed value at offset 0x80 when there is no target.
// FUNCTION: 004a3f10
namespace Anim {
struct AnimTransition {
    char pad_0[0x38];
    void* obj_38;
    char pad_3c[0x70 - 0x3c];
    float field_70;
    char pad_74[0x7c - 0x74];
    float field_7c;
    float field_80;
    float vf14();
};
}

float Anim::AnimTransition::vf14()
{
    if (obj_38 != 0) {
        return field_7c - field_70;
    }
    return field_80;
}
