// STATUS: 88.2% arg1 goes to ecx, original uses edx and eax for the pointer (arg order and temp variants tried, worse)
void __stdcall Lerp_Vec2Pair(float* out, int a, int b);

// FUNCTION: 0088d5b0
void __stdcall Wrap_Lerp_Vec2PairZero(int a, int b)
{
    float z = 0.0f;
    Lerp_Vec2Pair(&z, a, b);
}
