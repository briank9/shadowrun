// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns 1 when the focused entry of a list exists and is among the visible ones.
// NAME: XuiList_HasVisibleFocus
struct Cls {
    int pad0[0x1b];
    int f6c;
    int f70;
    int f74;
    int pad1[3];
    int f84;
    int f88;
    int IsIndexInRange() const;
};

// FUNCTION: 00b8ca77
int Cls::IsIndexInRange() const
{
    if (f84 < 0 || f84 >= f88 || f74 < 0 || f74 >= f6c) {
        return 0;
    }
    return 1;
}
