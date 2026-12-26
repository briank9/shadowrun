// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the visual with a given name from the loaded skins, with the usual settings.
// NAME: XuiCreateVisual
int __stdcall Open_Flags4(int, int, int, int);

// FUNCTION: 00b84cee
int __stdcall Wrap_OpenWithFlagsZero(int a, int b, int c) {
    return Open_Flags4(a, b, c, 0);
}
