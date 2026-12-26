// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x33 of a multi-line edit field: selects text up to the mouse while the button is held.
// NAME: XuiMultilineEdit_OnMouseMove
int __stdcall lookup(int);
int current();
struct Coordinates { char pad[0x14]; float x, y; };
struct Event { char pad[16]; Coordinates* position; };
struct Range {
    int id;
    char pad[0x110 - 4];
    int x, y;
    void adjust(int*, int*);
    int index(int, int);
    void set(int, int);
    int onEvent(Event*);
};

// FUNCTION: 00b9e28b
int Range::onEvent(Event* event) {
    Coordinates* p = event->position;
    if (current() == lookup(id)) {
        int a = (int)p->x;
        int b = (int)p->y;
        x = a;
        y = b;
        adjust(&a, &b);
        int i = index(a, b);
        set(i, 1);
    }
    return 0;
}
