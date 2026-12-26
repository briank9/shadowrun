// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x2C of a multi-line edit field: tells the position where a line starts.
// NAME: XuiMultilineEdit_OnGetLineStart
// FUNCTION: 00b9b724
int __stdcall Helper_ClampIdx(int v);
struct Inner { int a; int b; };
struct Out { int p0; int p4; int f8; int pc; Inner* f10; };
int __stdcall Out_StoreClampedIndex(Out* o)
{
    o->f8 = 1;
    Inner* in = o->f10;
    in->b = Helper_ClampIdx(in->a);
    return 0;
}
