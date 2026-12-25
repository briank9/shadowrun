// STATUS: MATCH
// NAME: Adept::GameTypeRounds::GetTimeInState
// DOES: [Game modes] Returns the time that has passed since the start of the present state.
struct Obj {
    void** vptr;
    char pad_4[0xcc];
    double delta_d0;
    double Obj_GetVirtualDelta();
};
// FUNCTION: 0051da50
double Obj::Obj_GetVirtualDelta()
{
    typedef double (__thiscall *VFn)(void*);
    double r = ((VFn)vptr[75])(this);
    return r - delta_d0;
}
