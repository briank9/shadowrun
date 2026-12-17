// STATUS: MATCH
struct Out { unsigned char b; };
int __stdcall Api_00a4cd40(int a, int b);
void Helper_00a978a0(Out* o, int r, int x);

// FUNCTION: 00a98870
Out* __stdcall Havok_FUN_00a98870(Out* o, int a2, int a3)
{
    int r = Api_00a4cd40(a2, 0);
    if (r != 0) { Helper_00a978a0(o, r, a3); return o; }
    o->b = 0;
    return o;
}
