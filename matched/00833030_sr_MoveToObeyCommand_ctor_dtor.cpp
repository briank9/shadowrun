// STATUS: MATCH
// NAME: sr::MoveToObeyCommand::MoveToObeyCommand
// DOES: [AI] Creates the order to walk to a place, with an empty script value.
struct Base {
    virtual ~Base();
    int pad[2];
    Base(int);
};
struct Member { char data[0x2C]; Member(); };
struct Command : Base {
    int state;
    Command(int arg) : Base(arg), state(0) {}
};
struct MoveToObeyCommand : Command {
    Member member;
    bool active;
    virtual ~MoveToObeyCommand();
    MoveToObeyCommand(int);
};

// FUNCTION: 00833030
MoveToObeyCommand::MoveToObeyCommand(int arg)
    : Command(arg), active(true) {}
