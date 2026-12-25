// STATUS: MATCH
// NAME: gaia::Action_Timer::Action_Timer
// DOES: [Scripts] Creates the script action for timers with an empty script value.
struct Action {
    virtual ~Action();
    Action(int);
    char pad[0x58 - 4];
};
struct Timer {
    Timer();
    char fields[0x2C];
};
struct Action_Timer : Action {
    Timer timer;
    int state;
    Action_Timer(int);
};

// FUNCTION: 005abd20
Action_Timer::Action_Timer(int arg) : Action(arg), state(0) {
}
