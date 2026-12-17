// STATUS: MATCH
// *acc += (b - a) >> 2   (cdecl, 3 args; sar gives the shift)
// FUNCTION: 00454a80
void FUN_00454a80(int a, int b, int* acc)
{
    *acc += (b - a) >> 2;
}
