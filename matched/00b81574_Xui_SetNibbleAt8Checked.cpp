// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the property "ColorWriteFlags" of a menu element.
// NAME: XuiElementSetColorWriteFlags
// FUNCTION: 00b81574
extern int g_EnableLookupName;
void* __stdcall Lookup_ResolveHandleToValue(int h, int name);

struct ClassObj {
    void Class_SetEnabledRecursive(int v);
};

int __stdcall Obj_EnableRecursiveByLookup(int a, int b)
{
    ClassObj* o = (ClassObj*)Lookup_ResolveHandleToValue(a, g_EnableLookupName);
    if (o == 0) {
        return 0x80300016;
    }
    o->Class_SetEnabledRecursive(b);
    return 0;
}
