// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00922cf0(int*, const int&); };

// FUNCTION: 00922cf0
void S::FUN_00922cf0(int* p, const int& v)
{
    if (p) *p = v;
}
