// STATUS: MATCH
// DOES: [Animation] Stops all animations of a speed blender.
// NAME: Anim::AnimSpeedBlender::Stop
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
    void vf15();
};
struct AnimInner {
    void** vtbl;
};
}

typedef void (__thiscall *AnimVF15Fn)(void*);

// FUNCTION: 004ae050
namespace Anim {
void AnimLimitedSpeedBlender::vf15() {
    int i = 0;
    field_34 = 0.0f;
    if (0 < child_count) {
        AnimSlot** slots = &child_slots[0];
        do {
            AnimInner* q = (*slots)->inner;
            if (q != 0) {
                ((AnimVF15Fn)(q->vtbl[21]))(q);
            }
            i = i + 1;
            slots = slots + 1;
        } while (i < child_count);
    }
}
}
