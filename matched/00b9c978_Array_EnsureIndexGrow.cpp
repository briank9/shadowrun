// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Scrolls a single-line edit field sideways in steps of 4 characters until the wanted character can be seen.
// NAME: XuiMultilineEdit_ScrollToChar
struct Array {
    char reserved[0x68];
    int current;
    void SetClamped(int);
    int Query(int, int&, int&);
    void EnsureIndexGrow(int);
};

// FUNCTION: 00b9c978
void Array::EnsureIndexGrow(int target) {
    int previous = ~current;
    if (target < current) {
        SetClamped(target - 4);
        return;
    }
    int low, high;
    while (current != previous && current < target && !Query(target, low, high)) {
        previous = current;
        SetClamped(current + 4);
    }
}
