// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00753bf0(int*, const int&); };

// FUNCTION: 00753bf0
void S::FUN_00753bf0(int* p, const int& v)
{
    if (p) *p = v;
}
