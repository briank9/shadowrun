// STATUS: MATCH
// DOES: [Animation] Puts a random set of animations back to its start and picks an animation.
// NAME: Anim::AnimMultiHolder::Reset
struct AnimInner {
    void** vtbl;
};

struct AnimChild {
    char pad_0[8];
    AnimInner* inner;
};

struct AnimMultiHolder {
    char pad_0[8];
    AnimChild* child_slots[5];
    int child_count;
    char pad_20[4];
    unsigned char byte_24;
    void vf14();
    void Cycle_AdvanceIndexByTime();
};

// FUNCTION: 004a3670
void AnimMultiHolder::vf14()
{
    int i = 0;
    if (0 < child_count) {
        do {
            AnimInner* in = child_slots[i]->inner;
            typedef void (__thiscall *Fn)(void*);
            Fn fn = (Fn)in->vtbl[0x50 / 4];
            fn(in);
            i = i + 1;
        } while (i < child_count);
    }
    if (byte_24 == 0) {
        Cycle_AdvanceIndexByTime();
        return;
    }
}
