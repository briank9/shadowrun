// STATUS: MATCH
// DOES: [Animation] Saves a state that shows aim poses to a file.
// NAME: Anim::AnimAimPoseHolderState::Save
namespace Anim {
struct Archive {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void Write(const void*, unsigned) = 0;
};
struct Version { int major, minor, build, patch; };
struct State {
    char pad[0x3c];
    void Save(Archive*, Version*);
};
struct Entry { void Save(Archive*, Version*); };
struct AnimAimPoseHolderState : State {
    Entry** entries;
    int count;
    void vf02(Archive*, Version*);
};

// FUNCTION: 004a1b30
void AnimAimPoseHolderState::vf02(Archive* ar, Version* v) {
    State::Save(ar, v);
    if (v->patch <= 0) {
        int n = count;
        ar->Write(&n, sizeof n);
        for (int i = 0; i < count; ++i) entries[i]->Save(ar, v);
    }
}
}
