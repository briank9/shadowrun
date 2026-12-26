// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0xE of a multi-line edit field: when one of its scroll arrows reports something, scrolls by one line up or down or by one character left or right.
// NAME: XuiMultilineEdit_OnNotify
struct Event { int type; void* source; };
struct Message {
    int header[2];
    int handled;
    int size;
    Event* event;
};
struct Selector {
    char pad[0x30];
    void* prev;
    void* next;
    void* up;
    void* down;
    char pad40[0x28];
    int row;
    char pad6c[0x18];
    int index;
    void setIndex(int);
    void setRow(int);
    void refresh(int);
    int step(Message*);
};

// FUNCTION: 00b9d06b
int Selector::step(Message* msg)
{
    if (msg->event->type == 1) {
        void* source = msg->event->source;
        if (source == next) {
            msg->handled = 1;
            setIndex(index + 1);
        } else if (source == prev) {
            msg->handled = 1;
            setIndex(index - 1);
        } else if (source == up) {
            msg->handled = 1;
            setRow(row - 1);
            refresh(0);
        } else if (source == down) {
            msg->handled = 1;
            setRow(row + 1);
            refresh(0);
        }
    }
    return 0;
}
