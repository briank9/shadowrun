// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the largest number of characters of the edit field with the given handle.
// NAME: XuiEditGetTextLimit
int __stdcall Resource_GetByHandle(int h, int* out);

// FUNCTION: 00b8dec0
int __stdcall Xui_QueryField90(int h) {
    int r = Resource_GetByHandle(h, &h);
    if (r < 0) return 0;
    return *(int*)(h + 0x90);
}
