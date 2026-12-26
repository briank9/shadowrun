// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Moves the text cursor one line up and keeps its place in the line.
// NAME: XuiMultilineEdit_LineUp
struct Range {
    char pad[0x98];
    int position;
    void measure(int, int*, int*);
    int lookup(int, int*);
    int offset(int, int);
    int select(int, unsigned);
    int previous(unsigned flags);
};

// FUNCTION: 00b9dc85
int Range::previous(unsigned flags) {
    struct { int y, x; } point;
    measure(position, &point.x, &point.y);
    int i = lookup(position, &point.y);
    if (i <= 0)
        return 0;
    int previous = offset(i - 1, point.x);
    return select(previous, (flags >> 1) & 1);
}
