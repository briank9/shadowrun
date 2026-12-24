// STATUS: MATCH
// DOES: [Animation] Passes a flag on to all animations of a speed blender.
// NAME: Anim::AnimSpeedBlender::SetFlag
namespace Anim {
struct AnimInner;
struct AnimSlot {
    char pad_0[8];
    AnimInner* inner;
};
struct AnimLimitedSpeedBlender {
    char pad_0[8];
    AnimSlot* child_slots[6];
    int child_count;
    char pad_24[0x10];
    float field_34;
    void vf20(unsigned int p);
};
struct AnimInner {
    void** vtbl;
};
}

typedef void (__thiscall *AnimVF20Fn)(void*, unsigned int);

// FUNCTION: 004ae010
namespace Anim {
void AnimLimitedSpeedBlender::vf20(unsigned int p) {
    int i = 0;
    if (0 < child_count) {
        AnimSlot** slots = &child_slots[0];
        do {
            AnimInner* q = (*slots)->inner;
            ((AnimVF20Fn)(q->vtbl[32]))(q, p);
            i = i + 1;
            slots = slots + 1;
        } while (i < child_count);
    }
}
}
