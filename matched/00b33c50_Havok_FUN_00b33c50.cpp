// STATUS: 87.5% out pointer and bool value swap registers (original eax=out, cl=value); type and flag variants tried
// FUNCTION: 00b33c50
void __stdcall FUN_00b33c50(bool* out, int* a, int* b)
{
    *out = *a < *b;
}
