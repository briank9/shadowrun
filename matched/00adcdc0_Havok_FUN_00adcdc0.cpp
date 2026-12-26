// STATUS: MATCH (returns the new value)
// DOES: [Physics] Adds the second argument to the value behind the first argument and returns the old value behind the first argument plus the second argument.
// NAME: Havok_Value_Advance_00adcdc0
// FUNCTION: 00adcdc0
int Havok_FUN_00adcdc0(int* p, int v)
{
    int t = *p + v;
    *p = t;
    return t;
}
