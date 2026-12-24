// STATUS: MATCH
// DOES: [Game logic] Creates the basic part of a mission script action.
// NAME: gaia::Action::Action
namespace gaia {
struct Base {
    char pad[0x18];
    Base(int);
    virtual ~Base();
};
struct Data {
    char data[0x2c];
    Data();
};
struct Action : Base {
    Data data;
    bool flag48;
    float value;
    bool flag50;
    Action(int);
    virtual ~Action();
};

// FUNCTION: 005b21e0
Action::Action(int id) : Base(id) {
    flag50 = false;
    flag48 = false;
    value = 0.0f;
}
}
