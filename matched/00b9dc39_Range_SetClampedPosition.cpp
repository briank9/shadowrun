// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Moves the text cursor to a position inside the text; the selection grows with it or is dropped.
// NAME: XuiMultilineEdit_MoveCaret
struct Range {
    char pad[0x20];
    int maximum;
    char pad24[0x98 - 0x24];
    int position;
    int anchor;

    void SetRange(int start, int end);
    void Update(int changed);
    int SetClampedPosition(int value, int extend);
};

// FUNCTION: 00b9dc39
int Range::SetClampedPosition(int value, int extend) {
    if (value < 0)
        value = 0;
    if (value >= maximum)
        value = maximum < 0 ? 0 : maximum;
    position = value;
    if (!extend)
        SetRange(value, value);
    else
        SetRange(anchor, value);
    Update(1);
    return 1;
}
