// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Message 0x27 of a multi-line edit field: keeps selecting (and scrolling) towards the last mouse position while the button is held.
// NAME: XuiMultilineEdit_OnTimer
struct Data { int type; };
struct Event { int pad[2], handled, reserved; Data* data; };
struct Range {
    char pad[0x110];
    int x, y;
    void adjust(int*, int*);
    int index(int, int);
    void select(int, int);
    int update(Event*);
};

// FUNCTION: 00b9e344
int Range::update(Event* event) {
    if (event->data->type == 1) {
        event->handled = 1;
        int a = x;
        int b = y;
        adjust(&a, &b);
        int i = index(a, b);
        select(i, 1);
    }
    return 0;
}
