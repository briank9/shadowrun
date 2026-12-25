// STATUS: MATCH
// NAME: gaia::Action_Counter::~Action_Counter
// DOES: [Scripts] Destroys the script action for counters with its three script values.
namespace gaia {
struct Value {
    char pad[0x2c];
    ~Value();
};
struct Action {
    char pad[0x54];
    virtual ~Action();
};
struct Action_Counter : Action {
    Value a, b, c;
    virtual ~Action_Counter();
};

// FUNCTION: 005ab570
Action_Counter::~Action_Counter() {}
}
