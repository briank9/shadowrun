// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Moves a list by a number of rows: the chosen entry in the paging modes 2 and 3, otherwise the topmost visible entry.
// NAME: XuiList_ScrollBy
unsigned __stdcall getHandle(unsigned);
int __stdcall getPosition(unsigned);
void __stdcall setPosition(unsigned, int);
struct Message { int data[5]; };
struct IndexData { int index, extra; };
void __stdcall initQuery(Message*, IndexData*);
void __stdcall send(unsigned, Message*);
static __declspec(noinline) int __stdcall getIndex(unsigned h, int* extra) {
    Message msg;
    IndexData d;
    initQuery(&msg, &d);
    send(h, &msg);
    if (extra) *extra = d.extra;
    return d.index;
}
void __stdcall setIndex(unsigned, int);
struct Control {
    unsigned handle;
    char pad[0x5c];
    int mode;
    int getStep();
    int step(int);
};

// FUNCTION: 00ba1feb
int Control::step(int multiplier) {
    unsigned h = getHandle(handle);
    if (mode == 2 || mode == 3) {
        int delta = getStep() * multiplier;
        int index = getIndex(h, 0) + delta;
        if (index >= 0)
            setIndex(h, index);
    } else {
        int delta = getStep() * multiplier;
        setPosition(h, getPosition(h) + delta);
    }
    return 1;
}
