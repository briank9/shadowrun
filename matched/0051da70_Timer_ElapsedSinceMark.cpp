// STATUS: MATCH
struct Timer {
    void** vptr;
    char pad_4[0xd4];
    double mark_d8;
    double Timer_ElapsedSinceMark();
};
// FUNCTION: 0051da70
double Timer::Timer_ElapsedSinceMark()
{
    typedef double (__thiscall *VFn)(void*);
    double r = ((VFn)vptr[75])(this);
    return r - mark_d8;
}
