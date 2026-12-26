// STATUS: MATCH (callee is a thiscall member on p1 (mov ecx,[ebp+8]; test ecx,ecx))
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Calls the function that copies a name with a "#" ending for an object (exact use not known); an error without an object.
// NAME: XuiPath_CopyNameWithHash_00b86c54
// FUNCTION: 00b86c54
struct Owner { int Str_CopyNameWithHashSuffix(int a, int b, int c, int d, int e, int f); };



int __stdcall Class_ForwardIfValidOrInvalidArg(Owner* p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    int r = 0x80070057;
    if (p1) {
        r = p1->Str_CopyNameWithHashSuffix(p2, p3, p4, p5, p6, p7);
    }
    return r;
}
