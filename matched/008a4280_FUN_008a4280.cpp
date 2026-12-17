// STATUS: 20.0% original keeps this in eax (mov eax,ecx) and the arg in ecx; tried ptr copies, volatile, direct forms
struct S {
    int f_0;
    void FUN_008a4280(int n);
};

// FUNCTION: 008a4280
void S::FUN_008a4280(int n)
{
    int* p = &f_0;
    *p += n * 24;
}
