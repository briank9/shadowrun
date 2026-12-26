// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Switches an edit field to several lines (then it can only be read) or back, and changes the text style.
// NAME: XuiEdit_SetMultiline
extern unsigned __stdcall GetStyle(void *);
extern void __stdcall SetStyle(void *, unsigned);
struct Control {
    char pad[0x58];
    void *object;
    char pad2[0x94 - 0x5c];
    unsigned flags;
    int Notify();
    int Set(int);
};

// FUNCTION: 00b9452c
int Control::Set(int enabled) {
    if ((flags & 4) && !enabled) return 0x80004001;
    if (enabled) flags |= 1;
    unsigned style = GetStyle(object);
    if (enabled) {
        flags |= 2;
        style = (style & ~0x30) | 0x2000;
    } else {
        flags &= ~2;
        style = (style & ~0x2000) | 0x30;
    }
    SetStyle(object, style);
    return Notify();
}
