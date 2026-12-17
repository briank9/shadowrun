// STATUS: 68.8% (original loads this->cursor into edx and the out pointer into eax; ours the reverse)
struct S { int* f_0; void FUN_005b33c0(int** out, int unused); };

// FUNCTION: 005b33c0
void S::FUN_005b33c0(int** out, int unused)
{
    int* v = f_0;
    *out = v;
    f_0 = v + 1;
}
