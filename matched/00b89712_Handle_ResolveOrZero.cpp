// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the program object behind a menu handle, or 0.
// NAME: XuiObject_FromHandleOrZero
int __stdcall Resolve_b89712(int handle, int* out);
// FUNCTION: 00b89712
int __stdcall Handle_ResolveOrZero(int handle)
{
    return Resolve_b89712(handle, &handle) < 0 ? 0 : handle;
}
