// STATUS: MATCH
// DOES: [Animation] Passes a flag on to all animations of a blender.
// NAME: Anim::AnimBlender::SetFlag
namespace Anim {
struct AnimInner;
struct AnimSlot {
    char pad_0[8];
    AnimInner* inner;
};
struct AnimBlender {
    char pad_0[8];
    AnimSlot* items_08[9];
    int count_2c;
    void vf20(unsigned int p);
};
struct AnimInner {
    void** vtbl;
};
}

typedef void (__thiscall *AnimVF20Fn)(void*, unsigned int);

// FUNCTION: 004a9a00
namespace Anim {
void AnimBlender::vf20(unsigned int p) {
    int i = 0;
    if (0 < count_2c) {
        AnimSlot** slots = &items_08[0];
        do {
            AnimInner* q = (*slots)->inner;
            ((AnimVF20Fn)(q->vtbl[32]))(q, p);
            i = i + 1;
            slots = slots + 1;
        } while (i < count_2c);
    }
}
}
