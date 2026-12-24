// STATUS: MATCH
// DOES: [Animation] Passes a flag on to all animations of a random set.
// NAME: Anim::AnimMultiHolder::SetFlag
namespace Anim {
struct AnimInner;
struct AnimSlot {
    char pad_0[8];
    AnimInner* inner;
};
struct AnimMultiHolder {
    char pad_0[8];
    AnimSlot* child_slots[5];
    int child_count;
    void vf20(unsigned int p);
};
struct AnimInner {
    void** vtbl;
};
}

typedef void (__thiscall *AnimVF20Fn)(void*, unsigned int);

// FUNCTION: 004a2c30
namespace Anim {
void AnimMultiHolder::vf20(unsigned int p) {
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
