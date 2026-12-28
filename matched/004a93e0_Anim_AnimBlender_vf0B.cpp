// STATUS: MATCH
// DOES: [Animation] Lets go of all clips in a blender that belong to a given model, for example a weapon.
// NAME: Anim::AnimBlender::ReleaseClipsOf
// FUNCTION: 004a93e0
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA();
    virtual void vf0B(int a);
};
struct Entry {
    int f0, f4;
    Inner* inner;
};
struct AnimBlender {
    virtual void v0();
    int f4;
    Entry* entries[9];
    int count;
    void vf0B(int a);
};
void AnimBlender::vf0B(int a) {
    for (int i = 0; i < count; ++i) {
        entries[i]->inner->vf0B(a);
    }
}
