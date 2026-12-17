// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00bc09f0(int*, const int&); };

// FUNCTION: 00bc09f0
void S::FUN_00bc09f0(int* p, const int& v)
{
    if (p) *p = v;
}
