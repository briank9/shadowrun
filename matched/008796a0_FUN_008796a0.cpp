// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008796a0(int*, const int&); };

// FUNCTION: 008796a0
void S::FUN_008796a0(int* p, const int& v)
{
    if (p) *p = v;
}
