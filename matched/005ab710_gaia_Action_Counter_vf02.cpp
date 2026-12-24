// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script action that calculates.
// NAME: gaia::Action_Counter::Save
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
struct Value { char data[0x2c]; };
void SaveValue(Archive*, const Value&);
struct Action_Counter : Action {
    Value a, b, c;
    int count;
    void vf02(Archive*, Version*);
};

// FUNCTION: 005ab710
void Action_Counter::vf02(Archive* ar, Version* v) {
    Action::Save(ar, v);
    if (v->patch <= 0) {
        SaveValue(ar, a);
        SaveValue(ar, b);
        SaveValue(ar, c);
        ar->Write(&count, sizeof count);
    }
}
}
