// STATUS: MATCH
// DOES: [Physics] Returns the material at a place of a physics shape.
void __cdecl TlsPool_AllocBlock(int, int, int*, int);

// FUNCTION: 0062e6d0
int Wrap_CallWithValue(int param_1, int param_2, int param_3)
{
    int local[2];
    local[0] = param_3;
    local[1] = -1;
    TlsPool_AllocBlock(param_1, param_2, &local[0], 0);
    return param_1;
}
