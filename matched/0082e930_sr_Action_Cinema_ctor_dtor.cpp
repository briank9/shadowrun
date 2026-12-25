// STATUS: MATCH
// NAME: sr::Action_Cinema::Action_Cinema
// DOES: [Scripts] Creates the script action for cinema scenes with an empty script value.
namespace gaia {
struct Action {
    char pad[0x54];
    Action(int);
    virtual ~Action();
};
struct Data { char pad[0x2c]; Data(); };
}
namespace sr {
struct Action_Cinema : gaia::Action {
    gaia::Data data;
    int field84;
    float field88;
    bool flag;
    Action_Cinema(int);
    virtual ~Action_Cinema();
};

// FUNCTION: 0082e930
Action_Cinema::Action_Cinema(int id) : Action(id), field84(0), field88(0.0f), flag(false) {}
}
