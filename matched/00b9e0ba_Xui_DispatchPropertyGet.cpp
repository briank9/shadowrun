// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x801 of a multi-line edit field with a command number: 0/1 can undo/redo, 2 undo, 3 redo, 4 delete the selection, 5 cut, 6 copy, 7 paste.
// NAME: XuiMultilineEdit_OnEditCommand
struct Property { unsigned id; int value; };
struct Message { int a, b, handled, d; Property *property; };
struct Control {
    char pad[0xb4];
    void *undo, *redo;
    int Undo();
    int Redo();
    int Clear();
    int Cut();
    int Copy();
    int Paste();
    int Dispatch(Message *);
};

// FUNCTION: 00b9e0ba
int Control::Dispatch(Message *msg) {
    Property *p = msg->property;
    msg->handled = 1;
    int result = 0;
    switch (p->id) {
    case 0: p->value = undo != 0; break;
    case 1: p->value = redo != 0; break;
    case 2: result = Undo(); break;
    case 3: result = Redo(); break;
    case 4: result = Clear(); break;
    case 5: result = Cut(); break;
    case 6: result = Copy(); break;
    case 7: result = Paste(); break;
    default: result = 0x80070057; break;
    }
    return result;
}
