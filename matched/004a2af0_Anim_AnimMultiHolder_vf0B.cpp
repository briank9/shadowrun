// STATUS: MATCH
// DOES: [Animation] Lets go of all clips in a random set of animations that belong to a given model, for example a weapon.
// NAME: Anim::AnimMultiHolder::ReleaseClipsOf
// FUNCTION: 004a2af0
struct Inner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void vf2C(void* arg);
};
struct Slot {
    int f0, f4;
    Inner* inner;
};
struct AnimMultiHolder {
    int f0, f4;
    Slot* items[5];
    int count;
    void vf0B(void* arg);
};
void AnimMultiHolder::vf0B(void* arg) {
    for (int i = 0; i < count; i++) {
        items[i]->inner->vf2C(arg);
    }
}
