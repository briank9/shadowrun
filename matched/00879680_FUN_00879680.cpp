// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00879680(int*, const int&); };

// FUNCTION: 00879680
void S::FUN_00879680(int* p, const int& v)
{
    if (p) *p = v;
}
