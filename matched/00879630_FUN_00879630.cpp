// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00879630(int*, const int&); };

// FUNCTION: 00879630
void S::FUN_00879630(int* p, const int& v)
{
    if (p) *p = v;
}
