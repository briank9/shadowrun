// STATUS: MATCH
// *acc += (b - a) >> 2   (cdecl, 3 args; sar gives the shift)
// FUNCTION: 00461d50
void FUN_00461d50(int a, int b, int* acc)
{
    *acc += (b - a) >> 2;
}
