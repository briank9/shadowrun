// STATUS: MATCH
// DOES: [Debug] Creates the mission script action for console commands with its standard values.
// NAME: gaia::Action_Console::Action_Console
namespace gaia {
struct Action {
    Action(int);
    virtual ~Action();
    char reserved[0x54];
};
struct Text {
    wchar_t* value;
    Text() : value(0) {}
    ~Text();
    void Assign(const wchar_t*);
};
extern const wchar_t g_defaultCommand[];
struct Action_Console : Action {
    Text command;
    Action_Console(int);
    virtual ~Action_Console();
};

// FUNCTION: 005aa2c0
Action_Console::Action_Console(int arg) : Action(arg) {
    command.Assign(g_defaultCommand);
}
}
