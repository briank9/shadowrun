// STATUS: MATCH
// DOES: [Animation] Puts an animation whose speed follows the movement back to its start.
// NAME: Anim::AnimSpeedHolder::Reset
namespace Anim {
struct AnimHolder {
    void vf14();
};
struct AnimSpeedHolder {
    char pad_0[0x84];
    float field_84;
    float field_88;
    float field_8c;
    float field_90;
    char pad_94[8];
    float field_9c;
    bool flag_a0;
    bool flag_a1;
    void vf14();
};
}

// FUNCTION: 004b3940
namespace Anim {
void AnimSpeedHolder::vf14() {
    field_84 = field_8c;
    flag_a0 = false;
    field_88 = field_90;
    flag_a1 = false;
    field_9c = 0.0f;
    ((AnimHolder*)this)->vf14();
}
}
