// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004cc500(int*, const int&); };

// FUNCTION: 004cc500
void S::FUN_004cc500(int* p, const int& v)
{
    if (p) *p = v;
}
