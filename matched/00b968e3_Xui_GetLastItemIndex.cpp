// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Deletes the character before the text cursor of an edit field.
// NAME: XuiEdit_Backspace
// FUNCTION: 00b968e3 ?Xui_GetLastItemIndex@XuiObj@@QAEHXZ

int __stdcall Resource_GetValueAfterZeroInit7D2(int v);

struct XuiObj {
    int v0;
    char pad_4[0x68];
    int f6c;
    int pad70;
    int f74;
    int InsertWide(int a, int b);
    int Xui_GetLastItemIndex();
};

int XuiObj::Xui_GetLastItemIndex()
{
    if (f6c + f74 != 0) {
        if (Resource_GetValueAfterZeroInit7D2(v0) != 0) {
            return InsertWide(f6c + f74 - 1, 1);
        }
    }
    return 0;
}
