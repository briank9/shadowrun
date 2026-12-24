// STATUS: MATCH
// DOES: [Menus] Creates the command to show an alert as a copy of another one.
// NAME: sr::XUIAlertCommand::XUIAlertCommand_Copy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

struct RefStr {
    wchar_t* text;
    RefStr(const RefStr& other) : text(other.text) {
        if (text)
            InterlockedIncrement((long*)text - 1);
    }
};

namespace sr {
struct XUICommand {
    int type, size;
    virtual ~XUICommand();
    XUICommand(const XUICommand& other) {
        type = other.type;
        size = other.size;
    }
};

struct XUIAlertCommand : XUICommand {
    int field0c, field10;
    RefStr text;
    int field18;
    virtual ~XUIAlertCommand();
    XUIAlertCommand(const XUIAlertCommand& other);
};

// FUNCTION: 004150b0
XUIAlertCommand::XUIAlertCommand(const XUIAlertCommand& other)
    : XUICommand(other), field0c(other.field0c), field10(other.field10),
      text(other.text), field18(other.field18) {}
}
