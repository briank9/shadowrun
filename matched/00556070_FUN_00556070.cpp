// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00556070(int*, const int&); };

// FUNCTION: 00556070
void S::FUN_00556070(int* p, const int& v)
{
    if (p) *p = v;
}
