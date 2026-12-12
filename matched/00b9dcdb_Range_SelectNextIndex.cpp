// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
struct Range {
    char pad[0x98];
    int position;
    int pad2[4];
    int count;
    void measure(int, int*, int*);
    int lookup(int, int*);
    int offset(int, int);
    int select(int, unsigned);
    int next(unsigned);
};

// FUNCTION: 00b9dcdb
int Range::next(unsigned flags) {
    struct { int y, x; } point;
    measure(position, &point.x, &point.y);
    int i = lookup(position, &point.y);
    if (i >= count - 1)
        return 0;
    int index = offset(i + 1, point.x);
    return select(index, (flags >> 1) & 1);
}
