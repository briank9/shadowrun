// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns 1 when an edit field is not read-only and is switched on.
// NAME: XuiMultilineEdit_CanEdit
// Class_IsReadyCheck: if flag bit 0x01 at +0x28 is clear, asks Query_GetResultValue(handle at +0); returns 1 when nonzero
int __stdcall Query_GetResultValue(int handle);
struct Class {
    int handle;
    char pad_4[0x28 - 0x4];
    unsigned char flags;
    int IsReadyCheck();
};

// FUNCTION: 00b9c56e
int Class::IsReadyCheck() {
    if ((flags & 1) == 0) {
        int r = Query_GetResultValue(handle);
        if (r != 0) return 1;
    }
    return 0;
}
