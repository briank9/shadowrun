// STATUS: MATCH
// DOES: [Animation] Prepares all aim poses of a set for a skeleton.
// NAME: Anim::AnimAimPoseHolder::Prepare
// FUNCTION: 004a2070
struct Elem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vf0C(int a, int b, int c);
};
struct AnimAimPoseHolder {
    int f0, f4;
    Elem** arr;
    int count;
    void vf0C(int a, int b, int c);
};
void AnimAimPoseHolder::vf0C(int a, int b, int c) {
    for (int i = 0; i < count; ++i) {
        arr[i]->vf0C(a, b, c);
    }
}
