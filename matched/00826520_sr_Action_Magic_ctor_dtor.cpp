// STATUS: MATCH
// NAME: sr::Action_Magic::Action_Magic
// DOES: [Scripts] Creates the script action for magic with an empty script value.
namespace gaia {
struct Action {
    char pad[0x5c];
    Action(int);
    virtual ~Action();
};
}
namespace sr {
struct MagicData {
    void initialize();
};
struct Action_Magic : gaia::Action {
    MagicData data;
    Action_Magic(int);
    virtual ~Action_Magic();
};

// FUNCTION: 00826520
Action_Magic::Action_Magic(int id) : Action(id) {
    data.initialize();
}
}
