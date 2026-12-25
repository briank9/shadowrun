// STATUS: MATCH
// NAME: sr::Action_Training::Action_Training
// DOES: [Scripts] Creates the script action for training bots with an empty script value.
namespace gaia {
struct Action {
    char pad[0x54];
    Action(int);
    virtual ~Action();
};
struct Data { char data[0x2c]; Data(); };
}
namespace sr {
struct Action_Training : gaia::Action {
    int field58;
    gaia::Data data;
    int field88, field8c;
    Action_Training(int);
    virtual ~Action_Training();
};

// FUNCTION: 008249c0
Action_Training::Action_Training(int id) : Action(id), field88(0), field8c(0) {}
}
