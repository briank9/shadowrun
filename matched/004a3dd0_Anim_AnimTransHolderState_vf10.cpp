// STATUS: MATCH
// DOES: [Animation] Starts an animation state and prepares its animation.
// FLAGS: /Od /Gy
// Calls the non-virtual AnimState::vf10 on this, then virtual slot 0x4c/4 = 19 on the object (vptr at +0).
struct AnimState { void vf10(); };
namespace Anim {
struct AnimTransHolderState {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s0A(); virtual void s0B(); virtual void s0C(); virtual void s0D(); virtual void s0E();
    virtual void s0F(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    void vf10();
};
}
// FUNCTION: 004a3dd0
void Anim::AnimTransHolderState::vf10() {
    reinterpret_cast<AnimState*>(this)->vf10();
    this->s13();
}
