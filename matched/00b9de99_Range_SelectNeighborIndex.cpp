// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Moves the text cursor to the end of the line, or of the text with the Control key; Shift selects.
// NAME: XuiMultilineEdit_End
struct Range {
    char pad0[0x20];
    int end;
    char pad1[0x74];
    int position;
    char pad2[0x10];
    int count;
    int* offsets;
    int lookup(int position, unsigned* flags);
    int select(int index, unsigned option);
    int neighbor(unsigned flags);
};

__forceinline int CallSelect(Range* p, int index, unsigned option) {
    return p->select(index, option);
}
// FUNCTION: 00b9de99
int Range::neighbor(unsigned flags) {
    unsigned option = (flags >> 1) & 1;
    if (flags & 4)
        return CallSelect(this, end, option);
    int i = lookup(position, &flags);
    int index = (i >= count - 1) ? end : (offsets[i + 1] - 1);
    return CallSelect(this, index, option);
}
