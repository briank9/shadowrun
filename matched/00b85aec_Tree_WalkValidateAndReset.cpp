// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sends a mouse message to the tree of menu elements; when nobody lies under the point, no element has the mouse on it any more.
// NAME: XuiMouse_DispatchFromRoot
// FUNCTION: 00b85aec
int __stdcall Tree_WalkValidateChildren(unsigned int a, unsigned int b);
void __stdcall Ctl_SetActiveTarget(int v);

int __stdcall Tree_WalkValidateAndReset(unsigned int param_1, unsigned int param_2) {
    int r = Tree_WalkValidateChildren(param_1, param_2);
    if (r != 0) {
        Ctl_SetActiveTarget(0);
    }
    return r;
}
