// STATUS: MATCH
// DOES: [Text] Reads a decimal number from a text.
// NAME: hkString_atof_00a4e040
extern "C" __declspec(dllimport) float Imp_00a4e040(int a, int b);
// FUNCTION: 00a4e040
float FUN_00a4e040(int a)
{
    volatile float r = Imp_00a4e040(a, 0);
    return r;
}
