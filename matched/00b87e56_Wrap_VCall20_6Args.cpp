// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Calls virtual function 08 of the first argument with 5 arguments and returns its result.
// FUNCTION: 00b87e56
typedef int (__stdcall *VFn6)(void*, int, int, int, int, int);
struct VTab { int pad[8]; VFn6 m8; };
int __stdcall Wrap_VCall20_6Args(void* self, int a, int b, int c, int d, int e)
{
    return (*(VTab**)self)->m8(self, a, b, c, d, e);
}
