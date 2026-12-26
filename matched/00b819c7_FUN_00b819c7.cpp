// STATUS: MATCH (automatch: twin of 00b81f05)
// FLAGS: /O1 /Gy
// DOES: [UI] Gives a figure a new list of points; an error when the object is no figure.
// NAME: XuiFigure_SetPoints
extern int g_dat;

struct Res {
    int Compound(int a, int b);
};

Res* __stdcall Lookup_ResolveHandleToValue(int h, int g);

// FUNCTION: 00b819c7
int __stdcall FUN_00b819c7(int a, int b, int c)
{
    Res* r = Lookup_ResolveHandleToValue(a, g_dat);
    if (r == 0) {
        return 0x80300016;
    }
    return r->Compound(b, c);
}
