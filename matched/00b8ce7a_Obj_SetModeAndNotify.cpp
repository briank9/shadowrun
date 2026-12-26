// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Switches an edit field to read-only and hides its text cursor, or back; fields with several lines can only be read.
// NAME: XuiEdit_SetReadOnly
void __stdcall Notify(unsigned handle, int disabled);
struct Obj {
    int pad_0[0x54 / 4];
    unsigned handle;
    int pad_58[(0x94 - 0x58) / 4];
    unsigned flags;
    int SetModeAndNotify(int enabled);
};

// FUNCTION: 00b8ce7a
int Obj::SetModeAndNotify(int enabled)
{
    if (((flags & 2) && !enabled) || ((flags & 4) && !enabled))
        return 0x80004001;

    if (enabled)
        flags |= 1;
    else
        flags &= ~1;
    Notify(handle, !enabled);
    return 0;
}
