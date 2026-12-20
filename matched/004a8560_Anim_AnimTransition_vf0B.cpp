// STATUS: MATCH (/Od /Gy with bool return)
// FLAGS: /Od /Gy
namespace Anim { struct AnimTransition { bool Unk_IsField0x24Eq6(); float AnimState_ComputeBlendWeight(); float vf0B(); }; }
// FUNCTION: 004a8560
float Anim::AnimTransition::vf0B() {
    if (Unk_IsField0x24Eq6()) return 1.0f;
    return AnimState_ComputeBlendWeight();
}
