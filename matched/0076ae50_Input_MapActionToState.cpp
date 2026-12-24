// STATUS: MATCH
// DOES: [Input] Tells whether the button of an action is held down; some actions are left out.
// NAME: sr::ControllerProfile::IsActionActive
struct Input {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int state();
};
struct Action { int pad, id; };
struct Mapping {
    char pad[0x10];
    Input** inputs;
    char pad2[0x64 - 0x14];
    Action* actions;
    int count;
    bool active(int key);
};

// FUNCTION: 0076ae50
bool Mapping::active(int key) {
    for (int i = 0; i < count; ++i) {
        int id = actions[i].id;
        if (key == id && id != 73 && id != 74 && (unsigned)(id - 7) > 11) {
            int state = inputs[i]->state();
            return state == 3 || state == 2;
        }
    }
    return false;
}
