// STATUS: 84.2% original joins the fld1 return into a shared epilogue (jmp) and keeps the non-leave epilogue; ours has leave per return. this spilled to [ebp-4] via volatile self, unsigned char via (unsigned char) cast
// FLAGS: /O1 /Oy- /Gy /arch:SSE2 /EHsc
namespace Anim {
struct AnimTransition {
    char Unk_IsField0x24Eq6();
    float AnimState_ComputeBlendWeight();
    float vf0B();
};
}

// FUNCTION: 004a8560
float Anim::AnimTransition::vf0B() {
    AnimTransition* volatile self = this;
    unsigned c = (unsigned char)self->Unk_IsField0x24Eq6();
    if (c != 0) {
        return 1.0f;
    }
    return self->AnimState_ComputeBlendWeight();
}
