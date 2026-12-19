// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
int __stdcall Resolve_b89712(int handle, int* out);
// FUNCTION: 00b89712
int __stdcall Handle_ResolveOrZero(int handle)
{
    return Resolve_b89712(handle, &handle) < 0 ? 0 : handle;
}
