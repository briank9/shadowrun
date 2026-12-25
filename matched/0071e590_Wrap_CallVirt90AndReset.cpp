// STATUS: MATCH
// DOES: [Network] Calls virtual function 36 of the object manager and works out the limit of players again.
struct FwdObj2 {
    void** vt;
};
struct FinObj {
    void __thiscall Reset();
};
extern FwdObj2* g_fwdObj;
extern FinObj* g_finObj;

// FUNCTION: 0071e590
void __cdecl Wrap_CallVirt90AndReset()
{
    FwdObj2* o = g_fwdObj;
    ((void (__thiscall*)(FwdObj2*))o->vt[0x90 / 4])(o);
    g_finObj->Reset();
}
