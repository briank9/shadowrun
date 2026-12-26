// STATUS: MATCH (automatch: twin of 00b81b85)
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the range of a slider; the first value must be below the second.
// NAME: XuiSliderSetRange
// FUNCTION: 00b81c59
extern int g_handleDefault;
struct PairObj {
    void SetPairFields8C(int a, int b);
};
PairObj* __stdcall Lookup_ResolveHandleToValue(int h, int d);

int __stdcall FUN_00b81c59(int h, int a, int b)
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
