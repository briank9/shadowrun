// STATUS: MATCH
// DOES: [Animation] Sets the speed factor of the animations of a speed blender.
// NAME: Anim::AnimSpeedBlender::SetSpeed
struct AnimInner {
    void** vtbl;
};

struct AnimChild {
    char pad_0[8];
    AnimInner* inner;
};

struct AnimLimitedSpeedBlender {
    char pad_0[8];
    AnimChild* child_slots[6];
    int child_count;
    void vf18(float param_2);
};

// FUNCTION: 004ae0e0
void AnimLimitedSpeedBlender::vf18(float param_2)
{
    int i = 0;
    if (0 < child_count) {
        do {
            AnimInner* in = child_slots[i]->inner;
            if (in != 0) {
                typedef void (__thiscall *Fn)(void*, float);
                Fn fn = (Fn)in->vtbl[0x60 / 4];
                fn(in, param_2);
            }
            i = i + 1;
        } while (i < child_count);
    }
}
