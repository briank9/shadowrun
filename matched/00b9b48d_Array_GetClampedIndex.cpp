// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Returns the position where a line of the text starts; the line number is kept inside the text.
// NAME: XuiMultilineEdit_GetLineStart
struct Arr {
    char pad_0[0xac];
    int count;
    int* items;
    int Get(int idx);
};

// FUNCTION: 00b9b48d
int Arr::Get(int idx) {
    if (idx >= count) idx = count - 1;
    if (idx < 0) idx = 0;
    return items[idx];
}
