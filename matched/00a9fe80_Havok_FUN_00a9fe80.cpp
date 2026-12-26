// STATUS: MATCH
// DOES: [Reflection] Looks up the class of an object and tells whether it is, or is derived from, the class with a given name.
// NAME: hkVersion_ObjectIsOfClass_00a9fe80
struct Out { unsigned char b; };
int __stdcall Api_00a4cd40(int a, int b);
void Helper_00a9fce0(Out* o, int r, int x);

// FUNCTION: 00a9fe80
Out* __stdcall Havok_FUN_00a9fe80(Out* o, int a2, int a3)
{
    int r = Api_00a4cd40(a2, 0);
    if (r != 0) { Helper_00a9fce0(o, r, a3); return o; }
    o->b = 0;
    return o;
}
