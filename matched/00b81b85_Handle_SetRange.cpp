// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the range of a progress bar; the first value must be below the second.
// NAME: XuiProgressBarSetRange
// FUNCTION: 00b81b85
extern int g_handleDefault;
struct PairObj {
    void SetPairFields8C(int a, int b);
};
PairObj* __stdcall Lookup_ResolveHandleToValue(int h, int d);

int __stdcall Handle_SetRange(int h, int a, int b)
{
    int r;
    PairObj* p = Lookup_ResolveHandleToValue(h, g_handleDefault);
    if (p == 0) {
        r = 0x80300016;
    } else if (a >= b) {
        r = 0x80070057;
    } else {
        p->SetPairFields8C(a, b);
        r = 0;
    }
    return r;
}
