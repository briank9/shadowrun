// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Moves a state to a given position at the end of a step, and the animations mixed in it too.
// NAME: Anim::AnimHolderState::FinishStep
namespace Anim {
struct Holder {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D(); virtual void vf0E(); virtual void vf0F();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1A(); virtual void vf1B();
    virtual void vf1C(); virtual void vf1D(); virtual void vf1E();
    virtual void vf1F(float time, float weight);
};
struct AnimTransHolderState {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(float time, int option);
    char pad_4[0x24 - 4];
    Holder* holder;
    char pad_28[0x38 - 0x28];
    float weight;
    void vf1E(float time);
};

// FUNCTION: 004a3c40
void AnimTransHolderState::vf1E(float time)
{
    vf0C(time, 0);
    Holder* target = holder;
    if (target)
        target->vf1F(time, weight);
}
}
