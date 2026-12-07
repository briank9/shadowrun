// STATUS: 25.0% /Od frame with spilled this matches the shape but the original spills this to [ebp-4] with push ecx and tests movzx eax,al as int; not resolved
// FLAGS: /Od /Gy /EHsc /arch:SSE2
namespace Anim {
struct AnimTransition {
    char Unk_IsField0x24Eq6();
    float AnimState_ComputeBlendWeight();
    float vf0B();
};
}

// FUNCTION: 004a8560
float Anim::AnimTransition::vf0B() {
    char c = Unk_IsField0x24Eq6();
    if (c == 0) {
        return AnimState_ComputeBlendWeight();
    }
    return 1.0f;
}
