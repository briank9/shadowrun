// STATUS: MATCH
struct S {
    char pad_0[0xc];
    float* arr_c;
    float FUN_00bcd950(int i);
};

// FUNCTION: 00bcd950
float S::FUN_00bcd950(int i)
{
    return arr_c[i];
}
