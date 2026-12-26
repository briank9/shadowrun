// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Moves the text cursor down by as many lines as can be seen; Shift selects.
// NAME: XuiMultilineEdit_PageDown
struct Caret {
    char pad[0x8c];
    int visible;
    int pad2[2];
    int index;
    int pad3[4];
    int count;
    void GetPosition(int, int*, int*);
    int FindLine(int, int*);
    int FindChar(int, int);
    void SetPosition(int, int);
    void SetIndexFromPosition(int);
};

// FUNCTION: 00b9dd9e
void Caret::SetIndexFromPosition(int x)
{
    int select = ((unsigned)x >> 1) & 1;
    int y;
    GetPosition(index, &x, &y);
    int line = FindLine(index, &y) + visible;
    if (line >= count - 1)
        line = count - 1 < 0 ? 0 : count - 1;
    int pos = FindChar(line, x);
    SetPosition(pos, select);
}
