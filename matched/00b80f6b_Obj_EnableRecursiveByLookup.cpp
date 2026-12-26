// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Allows or forbids input for a menu element and everything below it; an error when the object is no element.
// NAME: XuiElementEnableInput
// FUNCTION: 00b80f6b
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
