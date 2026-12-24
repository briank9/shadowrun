// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script action that waits.
// NAME: gaia::Action_Delay::Save
namespace gaia {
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
struct Action {
    char pad[0x58];
    void Save(Archive*, Version*);
};
struct Detail { void Save(Archive*, Version*); };
struct Ref { Detail* Get(); };
struct Action_Delay : Action {
    int kind;
    float delay;
    Ref detail;
    void vf02(Archive*, Version*);
};

// FUNCTION: 005aaf50
void Action_Delay::vf02(Archive* ar, Version* v) {
    Action::Save(ar, v);
    if (v->patch <= 0) {
        ar->Write(&kind, sizeof kind);
        ar->Write(&delay, sizeof delay);
        if (kind == 2) {
            Detail* obj = detail.Get();
            obj->Save(ar, v);
        }
    }
}
}
