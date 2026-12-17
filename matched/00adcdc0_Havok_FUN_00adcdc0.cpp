// STATUS: MATCH (returns the new value)
// FUNCTION: 00adcdc0
int Havok_FUN_00adcdc0(int* p, int v)
{
    int t = *p + v;
    *p = t;
    return t;
}
