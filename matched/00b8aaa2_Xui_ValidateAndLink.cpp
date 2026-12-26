// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether the element a scene has remembered still exists and lies below it.
// NAME: XuiScene_IsLastFocusValid_00b8aaa2
int __stdcall Handle_IsLiveEntry(int h);
int __stdcall Obj_WalkUntilHandleMatch(int a, int h);
struct XuiLink {
    int f0;
    int f4;
    int h;
    int Validate();
};
// FUNCTION: 00b8aaa2
int XuiLink::Validate() {
    if (h != 0) {
        if (Handle_IsLiveEntry(h) != 0) {
            if (Obj_WalkUntilHandleMatch(f0, h) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
