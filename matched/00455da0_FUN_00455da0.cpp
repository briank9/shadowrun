// STATUS: MATCH
// *acc += (b - a) >> 2   (cdecl, 3 args; sar gives the shift)
// FUNCTION: 00455da0
void FUN_00455da0(int a, int b, int* acc)
{
    *acc += (b - a) >> 2;
}
