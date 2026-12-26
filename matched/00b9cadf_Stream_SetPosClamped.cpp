// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Scrolls an edit field to a line, kept between the first and the last possible one; returns whether it had to be corrected.
// NAME: XuiMultilineEdit_SetTopLine
struct Stream {
    char reserved[0x84];
    int position;
    int unused;
    int pageSize;
    char pad[0x1c];
    int size;
    void Update(int);
    int SetPosClamped(int pos);
};

// FUNCTION: 00b9cadf
int Stream::SetPosClamped(int pos) {
    position = pos;
    if (position < 0)
        position = 0;
    if (position > size - pageSize)
        position = size - pageSize;
    Update(0);
    return position != pos;
}
