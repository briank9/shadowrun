// STATUS: MATCH
// FUNCTION: 004a1fc0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Moves all aim poses of a set on by the time that has passed.
// NAME: Anim::AnimAimPoseHolder::Advance
struct Pose {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    virtual void vf34(float f, int flag);
};
struct AnimAimPoseHolder {
    int f0, f4;
    Pose** items;
    int count;
    bool vf0D(float f, int unused);
};
bool AnimAimPoseHolder::vf0D(float f, int unused) {
    for (int i = 0; i < count; i++) {
        items[i]->vf34(f, 1);
    }
    return false;
}
