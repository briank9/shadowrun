// STATUS: MATCH
// NAME: sr::ThreatObeyCommand::ThreatObeyCommand
// DOES: [AI] Creates the order to choose an opponent, with an empty script value.
namespace sr {
struct Base {
    int data[2];
    virtual ~Base();
    Base(int);
};
struct State { char data[0x2c]; State(); };
struct Command : Base {
    int flags;
    Command(int key) : Base(key), flags(0) {}
};
struct ThreatObeyCommand : Command {
    State state;
    int index;
    ThreatObeyCommand(int);
};

// FUNCTION: 00833290
ThreatObeyCommand::ThreatObeyCommand(int key)
    : Command(key), index(0) {}
}
