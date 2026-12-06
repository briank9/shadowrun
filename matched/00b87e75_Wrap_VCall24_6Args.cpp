// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b87e75
typedef int (__stdcall *VFn6)(void*, int, int, int, int, int);
struct VTab { int pad[9]; VFn6 m9; };
int __stdcall Wrap_VCall24_6Args(void* self, int a, int b, int c, int d, int e)
{
    return (*(VTab**)self)->m9(self, a, b, c, d, e);
}
