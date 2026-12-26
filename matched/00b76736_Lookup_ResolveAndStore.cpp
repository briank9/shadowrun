// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property getter "ColorWriteFlags" of a menu element: returns it as a number (type 3).
// NAME: XuiElement_GetPropColorWriteFlags
// FUNCTION: 00b76736
int __stdcall Lookup_Resolve_A(int v, int* pv);
int __stdcall Lookup_GetFlagNibbleOut(int v);
void __stdcall Variant_SetTypeThreeValue(int dst, int v);

int __stdcall Lookup_ResolveAndStore(int a, int p2, int c)
{
    int* pp = &p2;
    int r = Lookup_Resolve_A(p2, pp);
    int s = Lookup_GetFlagNibbleOut(r);
    if (s >= 0) {
        Variant_SetTypeThreeValue(c, p2);
        s = 0;
    }
    return s;
}
