// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Switches the scroll arrows of an edit field on or off, depending on whether there is more text above and below, or left and right.
// NAME: XuiMultilineEdit_UpdateScrollArrows
int __stdcall Resource_InvokeAfterHelper(int hObj, int a0);

struct Obj {
    char pad_0[0x20];
    int f20;
    char pad_24[4];
    unsigned char f28;
    char pad_29[7];
    int f30;
    int f34;
    int f38;
    int f3c;
    char pad_40[0x28];
    int f68;
    char pad_6c[0x18];
    int f84;
    char pad_88[4];
    int f8c;
    char pad_90[0x1c];
    int fac;
    int Query(int a, int* lo, int* hi);
    void UpdateChildren();
};

// FUNCTION: 00b9c7ee
void Obj::UpdateChildren()
{
    if (f28 & 2) {
        if (f30)
            Resource_InvokeAfterHelper(f30, f84 > 0);
        if (f34)
            Resource_InvokeAfterHelper(f34, f84 < fac - f8c);
    } else {
        if (f38)
            Resource_InvokeAfterHelper(f38, f68 > 0);
        if (f3c) {
            int lo, hi;
            int a = f20;
            Resource_InvokeAfterHelper(f3c, Query(a, &hi, &lo) == 0);
        }
    }
}
