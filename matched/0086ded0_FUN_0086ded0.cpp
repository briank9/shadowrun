// STATUS: MATCH (automatch: template construct)
struct S { void FUN_0086ded0(int*, const int&); };

// FUNCTION: 0086ded0
void S::FUN_0086ded0(int* p, const int& v)
{
    if (p) *p = v;
}
