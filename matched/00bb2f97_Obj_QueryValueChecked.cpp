// FLAGS: /O1 /Gy
// STATUS: MATCH
int __stdcall Obj_AllocWithIdentityMatrix(int handle, unsigned* out);

// FUNCTION: 00bb2f97
int __stdcall Obj_QueryValueChecked(int handle, unsigned* out)
{
    *out = 0;
    if (handle == 0)
        return 0x80000006;
    return Obj_AllocWithIdentityMatrix(handle, out);
}
