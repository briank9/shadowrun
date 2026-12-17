// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00938f90(int*, const int&); };

// FUNCTION: 00938f90
void S::FUN_00938f90(int* p, const int& v)
{
    if (p) *p = v;
}
