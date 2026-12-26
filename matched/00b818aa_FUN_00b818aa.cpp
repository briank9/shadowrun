// STATUS: MATCH (automatch: twin of 00b80f6b)
// FLAGS: /O1 /Gy
// DOES: [UI] Passes a value to the shape part of a figure (function 00b89e76); an error when the object is no figure.
// NAME: XuiFigure_Forward89E76_00b818aa
// FUNCTION: 00b818aa
extern int g_EnableLookupName;
void* __stdcall Lookup_ResolveHandleToValue(int h, int name);

struct ClassObj {
    void Class_SetEnabledRecursive(int v);
};

int __stdcall FUN_00b818aa(int a, int b)
{
    ClassObj* o = (ClassObj*)Lookup_ResolveHandleToValue(a, g_EnableLookupName);
    if (o == 0) {
        return 0x80300016;
    }
    o->Class_SetEnabledRecursive(b);
    return 0;
}
