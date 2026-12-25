// STATUS: MATCH (/Od /Gy with bool return)
// DOES: [Animation] Returns the blend weight of an animation change; it is 1 when the change is in state 6.
// FLAGS: /Od /Gy
namespace Anim { struct AnimTransition { bool Unk_IsField0x24Eq6(); float AnimState_ComputeBlendWeight(); float vf0B(); }; }
// FUNCTION: 004a8560
float Anim::AnimTransition::vf0B() {
    if (Unk_IsField0x24Eq6()) return 1.0f;
    return AnimState_ComputeBlendWeight();
}
