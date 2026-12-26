// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Goes to the next or previous tab for a key, when there is one and no change is under way.
// NAME: XuiTabScene_Navigate
struct Label {
    int reserved;
    unsigned flags, count, index;
    int IsVisible();
    int Next();
    int Previous();
    int FormatRangeOrDefault(int direction, int* handled);
};

// FUNCTION: 00b8e464
int Label::FormatRangeOrDefault(int direction, int* handled) {
    if (direction == 1) {
        if (index + 1 >= count && !(flags & 1))
            return 0;
    } else if (index == 0 && !(flags & 1)) {
        return 0;
    }
    *handled = 1;
    if (!IsVisible())
        return 0;
    return direction == 1 ? Next() : Previous();
}
