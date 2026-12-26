// STATUS: MATCH (automatch: twin of 00b80f6b)
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the step of a slider.
// NAME: XuiSliderSetStep
// FUNCTION: 00b81d3a
extern int g_EnableLookupName;
void* __stdcall Lookup_ResolveHandleToValue(int h, int name);

struct ClassObj {
    void Class_SetEnabledRecursive(int v);
};

int __stdcall FUN_00b81d3a(int a, int b)
{
    ClassObj* o = (ClassObj*)Lookup_ResolveHandleToValue(a, g_EnableLookupName);
    if (o == 0) {
        return 0x80300016;
    }
    o->Class_SetEnabledRecursive(b);
    return 0;
}
