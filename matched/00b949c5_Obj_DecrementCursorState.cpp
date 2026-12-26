// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Moves the text cursor of an edit field one character to the left and scrolls when needed.
// NAME: XuiEdit_CursorLeft
extern int __stdcall isReady(unsigned);
struct Object {
    unsigned handle;
    char pad0[0x58];
    int active;
    char pad1[0xc];
    int cursor;
    int pad2;
    unsigned offset;
    char pad3[0x1c];
    int flags;
    void scrollBack();
    int refresh();
    int decrement();
};

// FUNCTION: 00b949c5
int Object::decrement() {
    if (!active || !isReady(handle) || (!cursor && !offset))
        return 0x8000ffff;
    if (flags & 1) {
        if ((flags & 2) || offset <= 0)
            return 0x8000ffff;
        scrollBack();
    } else {
        if (cursor == 1 && offset > 0)
            scrollBack();
        --cursor;
    }
    return refresh();
}
