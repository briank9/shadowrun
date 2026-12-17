// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00986760(int*, const int&); };

// FUNCTION: 00986760
void S::FUN_00986760(int* p, const int& v)
{
    if (p) *p = v;
}
