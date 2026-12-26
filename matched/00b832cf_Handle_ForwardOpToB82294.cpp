// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the whole fill of a figure; an error when the object is no figure.
// NAME: XuiFigureSetFill
extern int DAT_019871cc;
int __stdcall Lookup_ResolveHandleToValue(int h, int t);
struct Obj { char pad_0[0x14]; };
struct Sub { int Op(int a, int b, int c, int d, float e, int f, int g); };   // 0xb82294

// FUNCTION: 00b832cf
int __stdcall Handle_ForwardOpToB82294(int h, int a, int b, int c, int d, float e, int f, int g)
{
    int o = Lookup_ResolveHandleToValue(h, DAT_019871cc);
    if (o == 0) return 0x80300016;
    return ((Sub*)(o + 0x14))->Op(a, b, c, d, e, f, g);
}

