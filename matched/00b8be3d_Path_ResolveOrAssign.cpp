// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Makes a full path out of a relative one, with the scene file of a menu element or the common skin as its base.
// NAME: XuiPath_ResolveForElement
int __stdcall HasWide(int s);
void __stdcall AssignAlloc(int dst, int s);
int __stdcall LookupTs(int z);
int __stdcall QueryHandle(int h);
void __stdcall ResolveRel(int dst, int v, int s);

// FUNCTION: 00b8be3d
void __stdcall Path_ResolveOrAssign(int dst, int h, int s)
{
    if (HasWide(s)) {
        AssignAlloc(dst, s);
    } else {
        int v;
        if (h == 0) v = LookupTs(0);
        else v = QueryHandle(h);
        ResolveRel(dst, v, s);
    }
}
