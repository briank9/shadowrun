// STATUS: 19.0% original loads p1 into ecx and tests ecx (mov ecx,[ebp+8]; test ecx,ecx); ours compares the stack slot directly
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b86c54
int __stdcall Str_CopyNameWithHashSuffix(int a, int b, int c, int d, int e, int f);

struct Owner;

int __stdcall Class_ForwardIfValidOrInvalidArg(Owner* p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    int r = 0x80070057;
    if (p1) {
        r = Str_CopyNameWithHashSuffix(p2, p3, p4, p5, p6, p7);
    }
    return r;
}
