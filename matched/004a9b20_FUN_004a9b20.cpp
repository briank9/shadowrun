// STATUS: 80.4% (x87 return of a float min; comparison order and which operand gets the store slot still differ)
// FUNCTION: 004a9b20
float __cdecl FUN_004a9b20(float a, float b)
{
    float r = (double)b > (double)a ? b : a;
    return r;
}
