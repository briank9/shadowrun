// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Scrolls an edit field up or down just far enough that a line can be seen.
// NAME: XuiMultilineEdit_ScrollToLine
struct Selection {
    char pad[0x84];
    int first, unused, visible;
    char pad2[0xac - 0x90];
    int count;
    void Reveal(int);
};

// FUNCTION: 00b9b57e
void Selection::Reveal(int index) {
    if (index >= first && index < first + visible) return;
    if (index < first) first = index;
    else first = index - visible + 1;
    if (first < 0) first = 0;
    if (first > count - visible) first = count - visible;
    if (first >= count) first = count - 1;
    if (first < 0) first = 0;
}
