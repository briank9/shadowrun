// STATUS: 34.1% first attempt, the compare is ordered as > 0 tests (cmp 0 / test edx) with a nested if

void __stdcall Xui_SetStateForElement(void* e);
void __stdcall Xui_PropagateToChildrenChecked(void* e, int a, int b, int c, int d, int f);

struct XuiNode {
    char pad_0[4];
    void* elem;
    char pad_8[0x38];
    int w;
    int h;
    void ApplyRectOrHide();
};

// FUNCTION: 00427ba0
void XuiNode::ApplyRectOrHide()
{
    if (w > 0) {
        if (h > 0) {
            Xui_PropagateToChildrenChecked(elem, w, w, h, 0, 0);
            return;
        }
    }
    Xui_SetStateForElement(elem);
}
