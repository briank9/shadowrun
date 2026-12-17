// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00753d70(int*, const int&); };

// FUNCTION: 00753d70
void S::FUN_00753d70(int* p, const int& v)
{
    if (p) *p = v;
}
