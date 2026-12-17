// STATUS: MATCH
// *acc += (b - a) >> 2   (cdecl, 3 args; sar gives the shift)
// FUNCTION: 00460750
void FUN_00460750(int a, int b, int* acc)
{
    *acc += (b - a) >> 2;
}
