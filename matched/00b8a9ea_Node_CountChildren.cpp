// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Counts the children of a menu element and gives each control its number.
// NAME: XuiControl_NumberChildren
struct CNode;
void __stdcall Node_Step1(CNode* x, CNode** out);
void __stdcall Node_Visit(CNode* x, int n);
void __stdcall Node_Step2(CNode* x, CNode** out);

// FUNCTION: 00b8a9ea
int __stdcall Node_CountChildren(CNode* x)
{
    int n = 0;
    Node_Step1(x, &x);
    if (x != 0) {
        do {
            Node_Visit(x, n);
            n = n + 1;
            Node_Step2(x, &x);
        } while (x != 0);
    }
    return n;
}
