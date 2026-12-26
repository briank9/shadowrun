// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Moves the text cursor up by as many lines as can be seen; Shift selects.
// NAME: XuiMultilineEdit_PageUp
struct Caret {
    char pad[0x8C];
    int page;
    int gap[2];
    int position;
    void measure(int, int*, int*);
    int lookup(int, int*);
    int offset(int, int);
    int select(int, unsigned);
    int move(int flags);
};

// FUNCTION: 00b9de07
int Caret::move(int flags) {
    unsigned option = ((unsigned)flags >> 1) & 1;
    int y;
    measure(position, &flags, &y);
    int line = lookup(position, &y);
    line -= page;
    if (line < 0)
        line = 0;
    int index = offset(line, flags);
    return select(index, option);
}
