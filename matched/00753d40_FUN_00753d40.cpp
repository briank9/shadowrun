// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00753d40(int*, const int&); };

// FUNCTION: 00753d40
void S::FUN_00753d40(int* p, const int& v)
{
    if (p) *p = v;
}
