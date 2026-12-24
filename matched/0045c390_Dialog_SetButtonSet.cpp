// STATUS: MATCH
// DOES: [Menus] Finds the animations of the message box for OK, yes and no, or OK and cancel.
// NAME: XUIMessageBox::SetButtonKind
int __stdcall XuiElementGetChildById(int hObj, const wchar_t* id, int* out);
struct Dialog {
    int f0; int hObj; char pad8[0x64 - 0x8];
    int b64, b68, b6c, b70; char pad74[0x84 - 0x74];
    int mode;
    void SetButtonSet(int m);
};
// FUNCTION: 0045c390
void Dialog::SetButtonSet(int m) {
    mode = m;
    switch (m) {
    case 2:
        XuiElementGetChildById(hObj, L"Ok", &b64);
        XuiElementGetChildById(hObj, L"OkStop", &b68);
        XuiElementGetChildById(hObj, L"OkReturn", &b6c);
        XuiElementGetChildById(hObj, L"EndOk", &b70);
        break;
    case 1:
        XuiElementGetChildById(hObj, L"YesNo", &b64);
        XuiElementGetChildById(hObj, L"YesNoStop", &b68);
        XuiElementGetChildById(hObj, L"YesNoReturn", &b6c);
        XuiElementGetChildById(hObj, L"EndYesNo", &b70);
        break;
    case 0:
        XuiElementGetChildById(hObj, L"OkCancel", &b64);
        XuiElementGetChildById(hObj, L"OkCancelStop", &b68);
        XuiElementGetChildById(hObj, L"OkCancelReturn", &b6c);
        XuiElementGetChildById(hObj, L"EndOkCancel", &b70);
        break;
    }
}
