// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the frame with the given name in the timeline of a tab scene, or -1.
// NAME: XuiTabScene_FindFrame
// Xui_GetNamedIndex: looks up a named value through the handle at [this+0] and returns the in/out parameter
void __stdcall Xui_GetValueByName(int handle, int name, int* out);
struct XuiHolder {
    int handle;
    int GetNamedIndex(int name);
};

// FUNCTION: 00b8e0d2
int XuiHolder::GetNamedIndex(int name) {
    Xui_GetValueByName(handle, name, &name);
    return name;
}
