// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the first visible character of a single-line edit field, kept inside the text.
// NAME: XuiMultilineEdit_SetFirstChar
struct Obj {
    char pad_0[0x20];
    int count20;
    char pad_24[0x44];
    int index68;
    void SetClampedIndex(int idx);
};

// FUNCTION: 00b9addb
void Obj::SetClampedIndex(int idx) {
    if (idx >= count20) {
        idx = count20 - 1;
    }
    if (idx < 0) {
        idx = 0;
    }
    index68 = idx;
}
