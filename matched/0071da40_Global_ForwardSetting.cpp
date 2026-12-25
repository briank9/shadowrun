// STATUS: MATCH
// DOES: [Network] Calls virtual function 37 of the object manager with two values.
struct FwdObj {
    void** vt;
};
extern FwdObj* g_fwdObj;

// FUNCTION: 0071da40
void __cdecl Global_ForwardSetting(int a, int b)
{
    FwdObj* o = g_fwdObj;
    ((void (__thiscall*)(FwdObj*, int, int))o->vt[0x94 / 4])(o, a, b);
}
