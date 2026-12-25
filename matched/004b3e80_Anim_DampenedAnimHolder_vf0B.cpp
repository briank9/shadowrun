// STATUS: MATCH
// NAME: Anim::DampenedAnimHolder::ReleaseClipsOf
// DOES: [Animation] Lets go of the given animation clips in both players of the damped animation.
struct ReleaseTarget {
    void ReleaseEntriesByType(int type);
};

struct AnimHolderBase {
    int pad[0x22];       // +0 .. +0x87
    void vf0B(int p);
};

struct DampenedAnimHolder {
    AnimHolderBase base;     // +0
    ReleaseTarget* obj_88;   // +0x88
    void vf0B(int p);
};

// FUNCTION: 004b3e80
void DampenedAnimHolder::vf0B(int p)
{
    base.vf0B(p);
    if (obj_88 != 0)
        obj_88->ReleaseEntriesByType(p);
}
